#include <stdio.h>
int main() {
  int x = strcmp("ABCD", "ABCE");

  printf("%d", x < 0);//1
  return 0;
}