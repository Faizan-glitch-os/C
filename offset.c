#include <stddef.h>
#include <stdio.h>

struct foo {
  int a;
  int b;
  char c;
  char d;
  char e;
  char f;
};

int main(void) {
  printf("%zu\n", offsetof(struct foo, a));
  printf("%zu\n", offsetof(struct foo, b));
  printf("%zu\n", offsetof(struct foo, c));
  printf("%zu\n", offsetof(struct foo, d));
  printf("%zu\n", offsetof(struct foo, e));
  printf("%zu\n", offsetof(struct foo, f));
  printf("Size of struct: %zu\n", sizeof(struct foo));
}