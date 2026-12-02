#include <stdio.h>
int main() {
  unsigned int a = 0;

  unsigned char *p = (unsigned char *)&a;

  p[0] = 'C';
  p[1] = 'D';

  printf("%x", a); // 4 4 4 3
}