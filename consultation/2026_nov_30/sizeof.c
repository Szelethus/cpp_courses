#include <stdio.h>

int main() {
  int t[] = {1,2,3,4,5};

  printf("%lu\n", sizeof(int));
  printf("%lu\n", sizeof(t));
  printf("%lu\n", sizeof(t[0]));

  printf("element count of t: %lu\n",
         sizeof(t) / sizeof(t[0]));
}
