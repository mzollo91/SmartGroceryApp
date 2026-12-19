// Start with guards.
#ifndef DIJKSTRA_ALG
#define DIJKSTRA_ALG

// Include dependencies, if any.
#include <stdio.h>
#include <stdbool.h>
#include "graph.h" // local headers use quotes instead of angle vrackets.

// Define constants/macros, if any.

// Custom data types (Enums and Structs)

typedef struct
{
    size_t capacity;
    float *dist; // Using a pointer here since C only allows for one flexible member per struct. The array will be sized once at runtime.
    int *prev;
} DijkstraResult;

// Shared global variables (extern)

// Function pointers
DijkstraResult *create_djikstra_result(size_t capacity);
void free_djikstra_result(DijkstraResult *dr);

// Function prototypes
bool dijkstra(Graph *graph, int startId, DijkstraResult **out_result);
bool reconstruct_path(DijkstraResult *dr, int startId, int endId, int **out_array, int **out_path_length);

// End of Include Guard
#endif