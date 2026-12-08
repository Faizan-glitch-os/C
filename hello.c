#include <stdio.h>

int main() {
  int array[4] = {12, 34, 56, 78};

  int *p = &array[0];

  for (int i = 0; i < 4; i++) {
    printf("%d\n", *(p + i));
  }
}
