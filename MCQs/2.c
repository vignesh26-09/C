#include <stdio.h>

int main() {
  int x = 4, y = 1;

  int r = (x > 0) || (++y > 2);

  printf("%d %d %d", x, y, r);

  return 0;
  
}