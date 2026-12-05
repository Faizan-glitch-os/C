#include <stdio.h>

int main() {
  FILE *fp;
  char name[12] = "Faizan";

  fp = fopen("output.txt", "w");

  fputc('C', fp);
  fputc('\n', fp);
  fprintf(fp, "Name: %s\n", name);
  fputs("const char *restrict s", fp);

  fclose(fp);
}
