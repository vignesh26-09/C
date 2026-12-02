#include <stdio.h>
int main() {
  typedef int *IP;// typedef is a keyword used to
  //create an alias (an alternative name) for an existing data type, such as a struct, pointer, array, or built-in type.
  int a = 3, b = 7;

  IP p = &a, q = &b;

  *q += *p;

  printf("%d %d", a, b);//3 10
}