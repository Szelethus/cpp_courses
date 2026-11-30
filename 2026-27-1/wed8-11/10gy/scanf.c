#include <stdio.h>

int main() {
  int d;

  int *ptr = &d;

  scanf("%d", &d);
  scanf("%d", ptr);
}
