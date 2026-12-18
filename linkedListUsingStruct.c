#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *next;
};

int main() {
  struct node *head = malloc(sizeof(struct node));
  head->data = 12;
  head->next = malloc(sizeof(struct node));

  head->next->data = 34;
  head->next->next = malloc(sizeof(struct node));

  head->next->next->data = 56;
  head->next->next->next = NULL;

  for (struct node *cur = head; cur != NULL; cur = cur->next) {
    printf("Node data: %d\n", cur->data);
  }
}