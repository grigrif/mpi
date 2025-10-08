

#include <stddef.h>
typedef struct graph graph_t;

graph_t *initialize_graph(size_t size);
int weight(graph_t *graph, int i, int j);
void free_graph(graph_t* graph); 
