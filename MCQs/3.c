#include <stdio.h>

int main() {
  int a = 3, b = 5;

  int r = (a += 2, b *= a, a + b);
   // last value if bracket is assigned to r. So r = a+b = 5+25=30
  printf("%d %d %d", a, b, r);
  return 0;

}