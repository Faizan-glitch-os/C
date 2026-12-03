#include <stdio.h>

struct student {
  char *name;
  int rollNo;
  char *email;
};

int main() {
  struct student faizan;
  faizan.name = "Faizan Ahmad";
  faizan.rollNo = 16;
  faizan.email = "faizan@kaka.com";

  printf("Student Name: %s\n", faizan.name);
  printf("Student Name: %s\n", faizan.email);
  printf("Student Name: %d\n", faizan.rollNo);
}
