#include <stdio.h>

int main() {
  FILE *fp;

  fp = fopen("hello.txt", "r");

  char c = fgetc(fp);

  printf("%c\n", c);

  fclose(fp);
}
