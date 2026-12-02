#include <stdio.h>
int main() {
  int a[] = {2, 4, 6, 8};
 // a 100 plus 4 wil be at 116 
  int *end = a + 4;
  // 116-100 16 bytes to int 4 , then end-1 to 112 and the ans is 8   
  printf("%d %d", end - a, *(end - 1));// 4 8
  return 0;
}