
#include <stdio.h>
#define stringifty(a, ...) printf("%d and others: %s\n", a, #__VA_ARGS__)

int main() {
  int a = 5;
  stringifty(a, 1, 3, 4);
}