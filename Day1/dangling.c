#include <stdio.h>
#include <stdlib.h>
int main() {
  int *ptr = malloc(sizeof(int));

  *ptr = 10;

  free(ptr);

  printf("%d", *ptr); // Undefined behavior
}


// The free will deallocate the memory pointed to by ptr, but the pointer itself is not set to NULL.
// After freeing ,the same memory can be used by some other part of the program.
// So dereferencing  leads to undefined behavior.
//This is called dangling pointer.
// precaution : set to  the pointer to NULL after freeing it.
