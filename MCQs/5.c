#include <stdio.h>
int main() {
  int x = 5;

  printf("%d %d", 1 < x < 3, 1 < x && x < 3);

  //1<x<3 is evaluated as (1<x)<3, which is (true)<3, which is 1<3, which is true (1).

  // && has high priority that ||
  return 0;
}