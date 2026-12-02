#include <stdio.h>
struct S {
  int n;
  char s[6];
};

int main() {
  struct S a = {7, "probe"};

  struct S *p = &a;// reference is given , changes will affect.

  p->s[2] = 'X';

  printf("%d %s", p->n, a.s);
}