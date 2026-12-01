#include <stdio.h>

void chang(int x) { x = 50; }

void change(int *x) { *x = 50; }

int main(void) {
  int a = 10;
  chang(a);
  printf("%d\n", a);
  change(&a);
  printf("%d", a);
  return 0;
}
