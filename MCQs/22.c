#include <stdio.h>

int main() {
  int a[] = {3, 6, 9};
  int *p = a; // assume p = 100
  int **q = &p;// assume q = 200
  
  // +2 will move 4 btye ahead (int pointer)
  *q += 2; // p will be 108 now
  **q += 1; // modifying value at a[2]

  printf("%d %d", a[2], **q); // 10 10 
}