#include <stdlib.h>
#include <stdio.h>

#include "../include/memory.h"

void* reallocate(void* pointer, size_t oldSize, size_t newSize){
    if(newSize == 0){
        free(pointer);
        return NULL;
    }
    printf("old size: %lu\n", oldSize);
    void* result = realloc(pointer, newSize);
    if(result == NULL) exit(1);
    return result;
}