#include <stdio.h>

struct parent {
  int a;
  int b;
};

struct child {
  struct parent super;
  int c;
  int d;
};

void print_parent(void *p) {
  struct parent *parent = p;
  printf("Parent a: %d\nParent b: %d\n", parent->a, parent->b);
}

void print_child(struct child *c) {
  printf("Child c; %d\nChild d: %d\n", c->c, c->d);
}

int main(void) {
  //   struct child fakeOop;
  //   fakeOop.super.a = 12;
  //   fakeOop.super.b = 34;

  //   printf("initialized parent using child struct: %d %d\n", fakeOop.super.a,
  //          fakeOop.super.b);

  struct child fakeParent = {.super.a = 12, .super.b = 34};
  struct child child = {.c = 56, .d = 78};

  print_parent(&fakeParent);
  print_child(&child);
}