#include <stdio.h>

int main() {
  FILE *fp;
  char c[1234];
  int line = 0;
  fp = fopen("quote.txt", "r");

  while ((fgets(c, sizeof c, fp)) != NULL) {
    printf("%d %s", ++line, c);
  }
  fclose(fp);
}
