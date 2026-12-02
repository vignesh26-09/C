#include <stdio.h>

struct S {
  int n;
  char c;
};
int main() {
  struct S a = {3, 'A'}, b = a;// an copy is given to b.

  // changes using b wont affect a.
  b.n = 8;

  printf("%d %d %c", a.n, b.n, b.c);
}