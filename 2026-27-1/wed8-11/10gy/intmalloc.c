#include <stdlib.h>

int main() {
  int *ptr = malloc(sizeof(int));
  if (!ptr)
    return 1;

  free(ptr);
}
