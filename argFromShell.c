#include <stdio.h>

int main(int argc, char *argv[]) {
  printf("file name: %s\n", argv[0]);

  for (int i = 1; i < argc; i++) {
    printf("argument %d which is %s\n", i, argv[i]);
  }
}