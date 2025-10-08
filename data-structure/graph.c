#include "data_structure.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct graph {
  size_t size;
  int *adjancy_matrix;
} graph_t;

graph_t *initialize_graph(size_t size) {
  graph_t* graph = malloc(sizeof(graph_t));
  graph->adjancy_matrix = malloc(size * size*sizeof(int));
  graph->size = size;
  return graph;
}

int weight(graph_t *graph, int i, int j) {
  return graph->adjancy_matrix[i + j * graph->size];
}

void free_graph(graph_t* graph) {
  free(graph->adjancy_matrix);
  free(graph);
}

int non_oriented_graph(graph_t* graph) {
  for (int i = 0; i < graph->size; i++) {
    for (int j = 0; j < graph->size; j++) {
      if (weight(graph,  i,  j) != weight(graph, i, j)) {
        return 0;
      }
    }
  }
  
  return 1;
}

list_t* reverse(list_t* list){
  
  if (list && list->next) {
    list_t *queue = list->next;
    list_t *new =  reverse(queue);
    queue->next = list;
    list->next = NULL;
    return new;
  }
  return list;
}

list_t* depth_first_search(graph_t* graph, int initial) {

  int *viewed = malloc(graph->size * sizeof(int));
  
  for (int i = 0; i < graph->size; i++) {
    viewed[i] = 0;
  }
  list_t* result = NULL;
  stack_t* stack = create_stack();
  push(stack, initial);
  viewed[initial] = 0;

  while (!is_empty(stack) ) {
    int curr = pop(stack);
    if (viewed[curr] == 0) {

      viewed[curr] = 1;
      for (int j = 0; j < graph->size; j++) {
        if (weight(graph, curr, j) > 0 && viewed[j] == 0) {
          push(stack, j);
        }
      }
      result = new_node(curr, result);
    }
  }
    return reverse(result);
}

int main() {
  graph_t* g = initialize_graph(12);
  int exemple[] = {
    -1, 1, -1, -1, 9, -1, -1, -1, -1, -1, -1, -1,
    1, -1, 2, 3, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, 2, -1, 3, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, 3, 3, -1, 2, -1, 9, -1, -1, -1, -1, -1,
    9, -1, -1, 2, -1, 2, 4, 2, 5, -1, -1, -1,
    -1, -1, -1, -1, 2, -1, -1, -1, 2, -1, -1, -1,
    -1, -1, -1, 9, 4, -1, -1, -1, -1, 3, -1, -1,
    -1, -1, -1, -1, 2, -1, -1, -1, 5, 4, 3, 2,
    -1, -1, -1, -1, 5, 2, -1, 5, -1, -1, -1, 3,
    -1, -1, -1, -1, -1, -1, 3, 4, -1, -1, 0, -1,
    -1, -1, -1, -1, -1, -1, -1, 3, -1, 0, -1, 1,
    -1, -1, -1, -1, -1, -1, -1, 2, 3, -1, 1, -1
  };
  for (int i = 0; i < 12*12; i++) {
    g->adjancy_matrix[i] = exemple[i];
  }

  list_t* l = depth_first_search(g, 0);
  print_list(l);
  //free_list(l);


}
