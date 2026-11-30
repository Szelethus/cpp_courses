#include <stdio.h>

int my_strlen(char *ptr) {
  int count = 0;
  for (int i = 0; ptr[i] != '\0'; ++i) {
    ++count;
  }
  return count;
}

int main() {
  char str[] = "hello!";

  int length = my_strlen(str);

  printf("length of str: %d\n", length);
}
