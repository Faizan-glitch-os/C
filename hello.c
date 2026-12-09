#include <stdio.h>
#include <stdlib.h>

int main() {
  float *x = calloc(20, sizeof(float));

  for (int i = 1; i <= 20; i++) {
    x[i] = i / 10.0;
  }

  for (int i = 1; i <= 20; i++) {
    printf("x . %d = %.1f\n", i, x[i]);
  }

  float *new_x = realloc(x, sizeof(float) * 40);

  if (new_x == NULL) {
    printf("memory allocation error");
  }

  x = new_x;

  for (int i = 1; i <= 40; i++) {
    x[i] = i / 10.0;
  }

  for (int i = 1; i <= 40; i++) {
    printf("x . %d = %.1f\n", i, x[i]);
  }

  free(x);
}
