#include <stdio.h>
#include <stdlib.h>

struct animal {
  char *name;
  int legs;
};

int compar(const void *elem1, const void *elem2) {
  const struct animal *animal1 = elem1;
  const struct animal *animal2 = elem2;

  if (animal1->legs > animal2->legs) {
    return 1;
  } else {
    return -1;
  }

  return 0;
}

int main() {
  struct animal a[3] = {{.name = "Monkey", .legs = 2},
                        {.name = "Antelope", .legs = 4},
                        {.name = "Snake", .legs = 0}};

  qsort(a, 3, sizeof(struct animal), compar);

  for (int i = 0; i < 3; i++) {
    printf("%d: %s\n", a[i].legs, a[i].name);
  }
}
