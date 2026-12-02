#include <stdio.h>

int main() {
  unsigned int a = 0x00000102u;
  //  00 00 01 02 
  unsigned char *p = (unsigned char *)&a;

  p[1] = 3;

  printf("%u", a); //770
}