#include <stdio.h>
int main() {
  int a[] = {4, 8, 12};
  // change the value using *p is not allowed.
  const int *p = a;

  ++p;
  
  printf("%d", *p);
  return 0;//8
}