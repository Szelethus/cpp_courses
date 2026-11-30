#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main() {
  char *buf = malloc(20 * sizeof(char));
  if (!buf)
    return 1;

  scanf("%19s", buf);

  char *buf2 = malloc(20 * sizeof(char));
  if (!buf2)
    return 1;
  
  strcpy(buf2, buf);

  printf("%s\n", buf2);

  free(buf);
  free(buf2);
}
