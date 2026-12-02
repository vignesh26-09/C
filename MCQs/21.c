#include <stdio.h>
int main() {
  int a[] = {5, 10, 15, 20};
  int *p = a + 1;
   // giving &a will  shift  pointer to  the size of whole array,
   // a ->  address of first element of array

  *p += 2;

  printf("%d %d %d", a[1], p[2], p - a);
  //  let a be 100 p will be ar 104 minus gives 4 convert byte to int so 1 step ahead.
  //12 , 20 , 1
}