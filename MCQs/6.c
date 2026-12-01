#include <stdio.h>
int main() {
  unsigned int x = 3;

  printf("%u %u", x << 1 + 1, (x << 1) + 1);
  //+ has high precedence that << 
  // 12 7 
  return 0;
}