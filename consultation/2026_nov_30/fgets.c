#include <stdio.h>

int main() {
  char buffer[1024];

  //fgets(buffer,
  //      sizeof(buffer) / sizeof(buffer[0]),
  //      stdin);

  scanf("%1023s", buffer);

  printf("buffer: %s\n", buffer);
}
