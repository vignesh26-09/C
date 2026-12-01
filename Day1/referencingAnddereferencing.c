#include <stdio.h>

int main(void) {
  int a = 10;

  printf("Value   : %d\n", a);
  printf("Address : %p\n", (void *)&a);

  return 0;
}

// %p in printf is built to print a generic memory address (void *)—just a
// location in memory, without caring whether it holds an int, char, or anything
// else.

// &a has type int * ("pointer to an int"). Because printf can take any number
// of arguments, C does not automatically convert int * into void * for %p.

// (void *)&a converts &a into a plain void * address so it matches what %p
// expects.

// Without (void *), the C standard treats it as undefined behavior, and
// compilers often give a warning.