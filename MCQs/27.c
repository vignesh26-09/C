#include <stdio.h>
int main() {
  int a[] = {10, 20, 30};

  int *p = a;
  //
  int x = *p++;
  int y = ++*p;  //increment operator will update in memory too. 
  //10 21 21   
  printf("%d %d %d", x, y, a[1]);
  return 0;
}