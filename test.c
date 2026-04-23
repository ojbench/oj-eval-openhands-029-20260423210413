

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "mm.h"
#include "memlib.h"

int main() {
    // Initialize the memory system
    mem_init();
    
    // Test malloc
    printf("Testing malloc...\n");
    char *p1 = (char *)malloc(100);
    if (p1 == NULL) {
        printf("malloc failed\n");
        return 1;
    }
    strcpy(p1, "Hello, World!");
    printf("Allocated 100 bytes at %p: %s\n", p1, p1);
    
    // Test realloc
    printf("Testing realloc...\n");
    char *p2 = (char *)realloc(p1, 200);
    if (p2 == NULL) {
        printf("realloc failed\n");
        free(p1);
        return 1;
    }
    printf("Reallocated to 200 bytes at %p: %s\n", p2, p2);
    
    // Test calloc
    printf("Testing calloc...\n");
    int *p3 = (int *)calloc(10, sizeof(int));
    if (p3 == NULL) {
        printf("calloc failed\n");
        free(p2);
        return 1;
    }
    printf("Callocated 10 ints at %p\n", p3);
    
    // Test free
    printf("Testing free...\n");
    free(p2);
    free(p3);
    printf("Freed all blocks\n");
    
    // Check heap
    printf("Checking heap consistency...\n");
    mm_checkheap();
    
    printf("All tests passed!\n");
    return 0;
}

