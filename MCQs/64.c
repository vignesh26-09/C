#include <stdio.h>
int main() {
  unsigned char u = 255;
  signed char s = -1;

  printf("%u %d", (unsigned int)u, (int)s);// 255 -1 
}

// int and char are integral data type
// because both represent number without fractional part