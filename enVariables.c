#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) {
  char *env = getenv("myEnv");
  if (env == NULL) {
    printf("can't find the variable\n");
    return EXIT_FAILURE;
  }

  printf("SHELL: %s\n", env);
}