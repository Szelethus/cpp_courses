#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

void usage() {
  printf("Usage\n");
  printf("wc -> word counter\n");
  printf("encode -> lexicographic comparison\n");
}

FILE *openPromptedFile(const char *mode) {
  char filename[256];
  if (NULL == fgets(filename, sizeof(filename), stdin))
    return NULL;

  filename[strcspn(filename, "\n")] = '\0';
  return fopen(filename, mode);
}

void charcount() {
  FILE *f = openPromptedFile("r");
  if (!f) {
    printf("failed to open file\n");
    usage();
    return;
  }

  int count = 0;
  bool inWord = false;

  int c;
  while (EOF != (c = fgetc(f))) {
    if (isspace(c)) {
      inWord = false;
    } else {
      if (!inWord)
        ++count;
      inWord = true;
    }
  }

  printf("Words: %d\n", count);

  fclose(f);
}

char encode(char c) {
  char from[] = {'a', 'e', 'i', 'o', 'u'};
  char to[]   = {'e', 'i', 'o', 'u', 'a'};

  for (int i = 0; i < sizeof(from); ++i) {
    if (c == from[i])
      return to[i];
  }

  return c;
}

void encodeStr(char *str) {
  for (int i = 0; str[i] != '\0'; ++i) {
    str[i] = encode(str[i]);
  }
}

void encodeFile() {
  FILE *inf = openPromptedFile("r");

  if (!inf)
    return;

  FILE *outf = openPromptedFile("w");
  if (!outf) {
    fclose(inf);
    return;
  }

  char buf[8];
  while (fgets(buf, sizeof(buf), inf)) {
    encodeStr(buf);
    fputs(buf, outf);
  }

  fclose(inf);
  fclose(outf);
}

int main(int argc, char **argv) {
  if (argc != 2) {
    usage();
    return 1;
  }

  if (0 == strcmp(argv[1], "wc")) {
    charcount();
  }
  if (0 == strcmp(argv[1], "encode")) {
    encodeFile();
  }
}
