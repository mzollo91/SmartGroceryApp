#include "djikstra.h"
#include <math.h>

DjikstraResult *create_djikstra_result(size_t capacity)
{
    DjikstraResult *dr = malloc(sizeof(DjikstraResult));

    if (dr == NULL)
    {
        // Use fprintf instead of printf. printf uses 'stdout' which is the standard output. fprintf can use
        // 'stderr' which is specifically for diagnostics.
        fprintf(stderr, "Malloc Error: %s\n", "Djikstra result failed to initialize.");
        return NULL;
    }

    // dr->dist and dr->prev are sized to capacity + 1, matching the position[] array in the minheap, which accounts for an used [0] slot to keep ID convention starting at 1, but indexing 0-based.
    dr->dist = malloc(sizeof(dr->dist) * (capacity + 1)); // Instead of sizeof(float), use sizeof(dr->dist). This will update if the type of dr->dist is ever changed.
    if (dr->dist == NULL)
    {
        // Use fprintf instead of printf. printf uses 'stdout' which is the standard output. fprintf can use
        // 'stderr' which is specifically for diagnostics.
        fprintf(stderr, "Malloc Error: %s\n", "distance array failed to initialize.");
        return NULL;
    }

    dr->dist[0] = 0.0f; // Initialize the first value in the array, the source node, to 0. All others will be initilaized to INFINITY.
    for (int i = 1; i < capacity + 1; i++)
    {
        dr->dist[i] = INFINITY;
    }

    dr->prev = malloc(sizeof(dr->prev) * (capacity + 1)); // Instead of sizeof(int), use sizeof(dr->prev). This will update if the type of dr->prev is ever changed.
    if (dr->prev == NULL)
    {
        // Use fprintf instead of printf. printf uses 'stdout' which is the standard output. fprintf can use
        // 'stderr' which is specifically for diagnostics.
        fprintf(stderr, "Malloc Error: %s\n", "predecessor array failed to initialize.");
        return NULL;
    }
    // Initialize all values to 0.
    memset(dr->prev, 0, sizeof(dr->prev) * (capacity + 1)); // An alternative to a for loop, fills a block of memory byte-by-byte. This method can be used for either a 0 or -1 int, but not other values.

    return dr;
}

void free_djikstra_result(DjikstraResult *dr)
{
    // Free the arrays in the struct first, else they will be leaked in memory if dr is freed before them.
    free(dr->dist);
    free(dr->prev);
    free(dr);
}