#include <stdio.h>

struct student {
  char *name;
  int rollNo;
  char *email;
};

void printIt(struct student *gotIt) {

  (*gotIt).rollNo = 20;
  printf("Student Name: %s\n", gotIt->name);
  printf("Student Name: %s\n", gotIt->email);
  printf("Student Name: %d\n", gotIt->rollNo);
}

int main() {
  //   struct student faizan = {"Faizan Ahmad", 16, "faizan@kaka.com"};
  //   struct student faizan;
  //   faizan.name = "Faizan Ahmad";
  //   faizan.rollNo = 16;
  //   faizan.email = "faizan@kaka.com";

  //   struct student faizan = {
  //       .name = "Faizan Ahmad", .email = "Faizan@kaka.com", .rollNo = 16};

  struct student faizan = {.name = "Faizan Ahmad", .email = "faizan@kaka.com"};

  printIt(&faizan);

  printf("Student Name: %s\n", faizan.name);
  printf("Student Name: %s\n", faizan.email);
  printf("Student Name: %d\n", faizan.rollNo);
}
