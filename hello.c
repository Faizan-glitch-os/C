#include <stdio.h>

int main() {
  FILE *fp;
  char name[1234];
  int mass;
  float length;

  fp = fopen("whale.txt", "r");

  while ((fscanf(fp, "%s %f %d", name, &length, &mass)) != EOF) {
    printf("Name: %s Length: %.1f Mass: %d\n", name, length, mass);
  }
  fclose(fp);
}
