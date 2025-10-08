
#include <stdio.h>
#include <stdlib.h>



typedef struct list {
  int value;
  struct list* next;
} list_t;


list_t* new_node(int value, list_t* list){
  list_t* new = malloc(sizeof(list_t));
  new->value = value;
  new->next = list;
  return new;
}


void free_list(list_t *list){
  list_t* curr = list;
  while (curr != NULL) {
    list_t* copy = curr;
    curr = curr->next;
    free(copy);
  }
}


void print_list(list_t * list) {
  list_t* curr = list;
  while (curr != NULL) {
    printf("%d ", curr->value);
    curr = curr->next;
  }
  printf("\n");
}

typedef struct stack {
  list_t* list;
} stack_t;

stack_t* create_stack() {
  stack_t* stack = malloc(sizeof(stack_t));
  stack->list = NULL;
  return stack;
}

void push(stack_t *stack, int value) {
  list_t* new = new_node(value, stack->list);
  stack->list = new;

}

int is_empty(stack_t *stack) {
  return stack->list == NULL;
}

void free_stack(stack_t *stack) {
  free_list(stack->list);
  free(stack);
}

int pop(stack_t * stack) {
  int v = stack->list->value;
  list_t *p = stack->list;
  stack->list = stack->list->next;
  free(p);
  return v;
}
