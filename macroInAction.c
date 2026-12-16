#include <stdio.h>

#define STRINGIFY(a) printf("%s = %d\n", #a, a)

int main(void) {
  int a = 5;
  STRINGIFY(a);
}