typedef struct list {
  int value;
  struct list* next;
} list_t;

typedef struct stack stack_t;

list_t* new_node(int value,list_t* list);

void free_list(list_t *list);

void print_list(list_t * list);

stack_t *create_stack();
void push(stack_t *stack, int value);
int pop(stack_t *stack);
int is_empty(stack_t *stack);
void free_stack(stack_t *stack);
