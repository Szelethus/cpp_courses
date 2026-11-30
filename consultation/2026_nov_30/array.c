#include <stdio.h>

void printArray(int *p, int size) {
  for (int i = 0; i < size; ++i) {
    printf("%d\n", p[i]);
  }
}

int main() {
  int t[] = {1,2,3,4,5};

  int *ptr = t;

  printf("t: %p\n", t);
  printf("&t[0]: %p\n", &t[0]);
  printf("ptr: %p\n", ptr);

  printArray(t, sizeof(t) / sizeof(t[0]));
}
