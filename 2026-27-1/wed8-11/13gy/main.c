#include "falcon.h"
#include "keyboard_listener.h"
#include "terminal_draw.h"
#include <curses.h>
#include <stdbool.h>
#include <stdlib.h>

#define SHIP_SIZE 5
#define GROW_SIZE 8

typedef struct {
  int x;
  int y;
  int speed;
  char c;
} Asteroid;

typedef struct {
  Asteroid *arr;
  int size;
  int capacity;
} Asteroids;

void init_asteroids(Asteroids *asteroids) {
  asteroids->capacity = 8;
  asteroids->size = 0;
  asteroids->arr = malloc(sizeof(Asteroid) * asteroids->capacity);
}

void destroy_asteroids(Asteroids *asteroids) {
  free(asteroids->arr);
}

bool isValid(Asteroid *asteroid) {
  return asteroid->y >= 0;
}

void move_draw_asteroids(Asteroids *asteroids) {
  int w, h;
  get_screen_size(&w, &h);

  for (int i = 0; i < asteroids->size; ++i) {
    Asteroid *current = &asteroids->arr[i];
    if (!isValid(current))
      continue;

    current->y += current->speed;
    if (current->y > h)
      current->y = -1;
    else
      draw_char(current->x, current->y, current->c, WHITE);
  }
}

Asteroid *findSpot(Asteroids *asteroids) {
  for (int i = 0; i < asteroids->size; ++i) {
    Asteroid *current = &asteroids->arr[i];
    if (!isValid(current))
      return current;
  }

  asteroids->size++;
  if (asteroids->size != asteroids->capacity)
    return &asteroids->arr[asteroids->size - 1];

  asteroids->capacity += GROW_SIZE;

  Asteroid *newArr = realloc(asteroids->arr,
                             sizeof(Asteroid) * asteroids->capacity);
  if (!newArr) {
    free (asteroids->arr);
    exit(1);
  }
  asteroids->arr = newArr;

  return &asteroids->arr[asteroids->size - 1];
}

void update_asteroids(Asteroids *asteroids) {
  if (rand() % 10 > 3)
    return;

  Asteroid *new = findSpot(asteroids);

  int w, h;
  get_screen_size(&w, &h);

  new->x = rand() % w;
  new->y = 0;
  new->speed = 1;
  new->c = 'X';
}

void move_ship(Ship *ship, Action *action) {
  int w, h;
  get_screen_size(&w, &h);

  switch (*action) {
  case MoveLeft:
    if (ship->position.x > 0)
      --ship->position.x;
    break;
  case MoveRight:
    if (ship->position.x < w - SHIP_SIZE)
      ++ship->position.x;
    break;
  default:
    break;
  }
}

bool check_collision(Asteroids *asteroids, Ship *ship) {
  const int shipX = ship->position.x;

  int w, h;
  get_screen_size(&w, &h);

  for (int i = 0; i < asteroids->size; ++i) {
    Asteroid *current = &asteroids->arr[i];
    if (!isValid(current))
      continue;

    if (current->y < h - SHIP_SIZE)
      continue;

    if (current->x >= shipX && current->x <= (shipX + SHIP_SIZE))
      return true;
  }

  return false;
}

int main() {
  Action *action = malloc(sizeof(Action));
  start_keyboard_listener_async(action);

  int w, h;
  get_screen_size(&w, &h);

  Ship ship = {{w / 2, h}};

  Asteroids asteroids;
  init_asteroids(&asteroids);

  while (true) {
    if (*action == QUIT)
      break;
    clear_screen();
    move_ship(&ship, action);
    draw_mfalcon(&ship);
    update_asteroids(&asteroids);
    move_draw_asteroids(&asteroids);

    if (check_collision(&asteroids, &ship)) {
      print_at(w / 2, h / 2, "Game over man!");
      break;
    }

    sleep_ms(80);
  }

  destroy_asteroids(&asteroids);
  free(action);
}
