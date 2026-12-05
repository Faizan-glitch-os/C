#include <stdio.h>

int strln(char *s) {
  char *p = s;

  while (*p != '\0') {
    p++;
  }

  return p - s;
}

int main() {

  int ln = strln("Pakistan");
  printf("length: %d\n", ln);
}
