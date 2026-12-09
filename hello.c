#include <stdio.h>
#include <stdlib.h>

int main() {
  int *x = malloc(sizeof(int));

  *x = 20;

  printf("x: %d\n", *x);

  free(x);
}
