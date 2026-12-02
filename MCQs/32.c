#include <stdio.h>

int main() {
  char s[] = {'A', 'B', '\0', 'C', '\0'};
  // strlen will read the size untill it reaches the null , and s too.
  printf("%zu %zu %s", sizeof s, strlen(s), s);
  // 5 2  AB
  return 0;
}