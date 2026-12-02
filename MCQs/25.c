#include <stdio.h>
int main() {
  int a[] = {7, 8, 9};
  //1[a] is equivalent to *(1 + a) which is *(a + 1) which is a[1] which is 8
  printf("%d %d", 1 [a], *(a + 2));// 8 9
  return 0;
}