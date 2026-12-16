
#include <stdio.h>
#define stringifty(a, ...)                                                     \
  printf("%s = %d and others: %s\n", #a, a, #__VA_ARGS__)

int main() {
  int a = 5;
  stringifty(a, 1, 3, 4);
}