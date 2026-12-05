#include <stdio.h>

int main() {
  FILE *fp;
  char bytes;

  fp = fopen("bytes.bin", "rb");

  while (fread(&bytes, sizeof(char), 1, fp) > 0) {
    printf("%d\n", bytes);
  }
  fclose(fp);
}
