#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
  if (argc != 3) {
    printf("enter only 2 numbers to get its multiplication\n");
    return EXIT_FAILURE;
  }

  printf("multiplication is: %d\n", atoi(argv[1]) * atoi(argv[2]));
}