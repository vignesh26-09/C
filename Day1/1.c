#include <stdio.h>
#include <stdlib.h>

int a = 10;       // Data
int b;            // BSS

int main(void) {  // Text

    int c = 30;            // Stack
    static int d = 40;     // Data
    static int e;          // BSS

    int *ptr = malloc(sizeof(int));
     // stack and heap are uncleaned segments of memory.   stack is named and heap is unnamed.
     // stack can be accessed by name and pointer, where heap is  accessed only by pointer.
      
    // ptr        -> Stack
    // Allocation -> Heap

    free(ptr);

    return 0;
}