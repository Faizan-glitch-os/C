#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  int sum = 0;
  printf("file name: %s\n", argv[0]);

  for (int i = 1; i < argc; i++) {
    int toInt = strtol(argv[i], NULL, 10);
    sum += toInt;
  }

  printf("sum is: %d\n", sum);
}