#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

char skipToFirstChar() {
  int ch;
  while (EOF != (ch = getchar()) && isspace(ch)) {}
  return ch;
}

char *readWordFromStdin() {
  int size = 1;
  char *buf = malloc(size * sizeof(char));

  // Átugorjuk a whitespace karaktereket;
  // ch az első nem-whitespace karakter
  // stdin-ről
  char ch = skipToFirstChar();

  while (EOF != ch && !isspace(ch)) {
    buf[size - 1] = ch;

    // buf méretét 1-el növeljük
    ++size;
    char *newBuf = realloc(buf,
                           size * sizeof(char));
    if (!newBuf) {
      free(buf);
      return NULL;
    }
    buf = newBuf;

    // következő karakter beolvasása
    ch = getchar();
  }

  // Null terminátor
  buf[size - 1] = '\0';
  return buf;
}

int main() {
  char *words[5];
  
  for (int i = 0;
       i < sizeof(words) / sizeof(words[0]);
       ++i) {
    words[i] = readWordFromStdin();
  }

  for (int i = sizeof(words) / sizeof(words[0]) -1;
       i >= 0;
       --i) {
    printf("%s\n", words[i]);
    free(words[i]);
  }   
}
