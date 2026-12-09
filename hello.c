#include <stdio.h>
#include <string.h>

void *my_memcpy(void *src, void *dest, size_t byte_count) {
  char *s = src;
  char *d = dest;

  while (byte_count--) {
    *d++ = *s++;
  }

  return dest;
}

int main() {
  char string[] = "pakistan";
  char copy[9];
  my_memcpy(&string, &copy, 8);
  printf("string length: %zu\n", strlen(copy));
  printf("string: %s\n", copy);
}
