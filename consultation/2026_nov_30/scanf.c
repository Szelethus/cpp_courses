#include <stdio.h>

int main() {
  int k;

  int *ptr = &k;

  scanf("%d", &k);
  scanf("%d", ptr);

  printf("k: %d\n", k);
}
