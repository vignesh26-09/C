#include <stdio.h>
int main() {
  char s[] = "sensor";
  char *p = s + 2;

  p[1] = 'D';
  // senDor nDor
  printf("%s %s", s, p);
  return 0;
}