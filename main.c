

#include <stdio.h>
#include "mm.h"
#include "memlib.h"

int main() {
    // Initialize the memory system
    mem_init();
    
    // Initialize malloc
    if (mm_init() != 0) {
        printf("mm_init failed\n");
        return 1;
    }
    
    printf("Memory allocator initialized successfully\n");
    return 0;
}

