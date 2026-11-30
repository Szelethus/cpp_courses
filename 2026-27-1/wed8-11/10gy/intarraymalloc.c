#include <stdlib.h>

int main() {
  int *ptr = malloc(4 * sizeof(int));
  if (!ptr) 
    return 1;

  int *newPtr = realloc(ptr, 8 * sizeof(int));
  if (!newPtr) {
    free(ptr);
    return 1;
  }

  free(ptr);
}
