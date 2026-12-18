#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct len_string {
  int length;
  char string[];
};

struct len_string *string_from_c(char *s) {
  int len = strlen(s);
  struct len_string *ls = malloc(sizeof(*ls) + len);

  ls->length = len;

  memcpy(ls->string, s, len);

  return ls;
}

int main() {
  struct len_string *my_string = string_from_c("dynamic string with length");

  printf("the string: %s\n its length: %d\n", my_string->string,
         my_string->length);
}