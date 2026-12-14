#include <stdio.h>
int main() {
  unsigned int x = 0xA5U;

  printf("%u", (~x) & 0xFFU);
}