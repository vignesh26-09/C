#include <stdio.h>

int main() {
  int a = -17, b = 5;

  printf("%d %d", a / b, a % b);

  // modulo takes the sign of the numerator 
  // -3 -2
  return 0;
}