#include <stdio.h>
#include <stdlib.h>

char *readLine(FILE *fp) {
  int offset = 0;
  int bufferSize = 4;
  char *buffer;
  char c;

  buffer = malloc(bufferSize);

  while (c = fgetc(fp), c != '\0' && c != EOF) {

    if (offset == bufferSize - 1) {
      bufferSize *= 2;
      char *new_buffer = realloc(buffer, bufferSize);

      if (new_buffer == NULL) {
        free(buffer);
        return NULL;
      }

      buffer = new_buffer;
    }

    buffer[offset++] = c;
  }

  if (c == EOF && offset == 0) {
    free(buffer);
    return NULL;
  }

  if (offset < bufferSize - 1) {
    char *new_buffer = realloc(buffer, offset + 1);

    if (new_buffer != NULL) {
      buffer = new_buffer;
    }
  }

  buffer[offset] = '\0';
  return buffer;
}

int main() {

  FILE *fp;

  fp = fopen("hello.txt", "r");

  char *line;

  while ((line = readLine(fp)) != NULL) {
    printf("%s\n", line);
    free(line);
  }
  fclose(fp);
}
