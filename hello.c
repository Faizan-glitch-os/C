#include <stdio.h>
#include <string.h>

int main() {
  char string[] = "pakistan";
  char copy[34];
  memcpy(copy, string, strlen(string));
  printf("string length: %zu\n", strlen(copy));
  printf("string: %s\n", copy);
}
