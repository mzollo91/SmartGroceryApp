// Start with guards.
#ifndef DJIKSTRA_ALG
#define DJIKSTRA_ALG

// Include dependencies, if any.
#include <stdio.h>
#include <stdbool.h>

// Define constants/macros, if any.

// Custom data types (Enums and Structs)

typedef struct
{
    size_t capacity;
    float *dist; // Using a pointer here since C only allows for one flexible member per struct. The array will be sized once at runtime.
    int *prev;
} DjikstraResult;

// Shared global variables (extern)

// Function pointers
DjikstraResult *create_djikstra_result(size_t capacity);
void free_djikstra_result(DjikstraResult *dr);

// Function prototypes
bool build_path_tree(int startId);
bool reconstruct_path(int *prev, int startId, int endId);

// End of Include Guard
#endif