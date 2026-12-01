#include <stdio.h>
int main() {
  int x = 7, y = 2, z = 5;

  int r = x < y ? x : y < z ? y : z;

  printf("%d", r);
  // 2
  return 0;
}