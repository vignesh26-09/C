#include<stdio.h>
#include<stdlib.h>

int main(){
    int *ptr = malloc(sizeof(int));
    
    ptr = NULL; 
    free(ptr); // free(NULL) is safe and does nothing
 //  Another :
    int *ptr = malloc(sizeof(int));
 
   free(ptr);
   free(ptr);  // Undefined behavior
}

//Here we have allocated memory in the heap.
//And the only way to reach that memory is through the pointer ptr.
//But we have set the pointer to NULL before freeing it.
//This will cause a memory leak 
// Because we can not free the memory.
