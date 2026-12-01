#include <stdio.h>
int main() {
  int a = 6, b = 3;

  printf("%d %d %d", a & b, a && b, ~0U == 0U); //0U is an unsigned 0 (all bits 0).
  // 2 1 0 
  return 0;
}