#include <stdio.h>

int main() {
  // kkk
  char *apple = "apple";
  char *orange = "orange";

  char *fruits[2];
  fruits[0] = apple;
  fruits[1] = orange;

  char **p = fruits;

  p++;

  printf("apple: %s\n", *p);
}
