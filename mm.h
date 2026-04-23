/* 
 * Simple malloc package based on implicit free lists
 * mm.h - public interface to the malloc package
 */

#ifndef __MM_H__
#define __MM_H__

#include <stddef.h>

/*
 * Initialize the malloc package.
 */
int mm_init(void);

/*
 * Allocate a block with at least size bytes of payload.
 */
void *malloc(size_t size);

/*
 * Free a previously allocated block.
 */
void free(void *ptr);

/*
 * Reallocate a block to a new size.
 */
void *realloc(void *ptr, size_t size);

/*
 * Allocate and clear a block with nmemb elements of size bytes each.
 */
void *calloc(size_t nmemb, size_t size);

/*
 * Heap consistency checker.
 */
void mm_checkheap(void);

#endif /* __MM_H__ */