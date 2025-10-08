#include "data_structure.h"
#include <stdio.h>
#include <stdlib.h>


int main() {
  list_t* l = new_node(1, NULL);
  list_t* l2 = new_node(2, l);
  print_list(l2);
  free_list(l2);

  stack_t* stack = create_stack();
  for (int i = 0; i < 100; i ++) {
    push(stack ,i);
  }

  for (int i = 0; i < 100; i++) {
    printf("%d \n", pop(stack));
  }
  printf("%d", is_empty(stack));
}
