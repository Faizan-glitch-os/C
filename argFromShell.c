#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  int sum = 0;
  printf("file name: %s\n", argv[0]);

  for (char **p = argv + 1; *p != NULL; p++) {
    int toInt = strtol(*p, NULL, 10);
    sum += toInt;
  }

  printf("sum is: %d\n", sum);
}