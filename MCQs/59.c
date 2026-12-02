#include <stdio.h>
struct S {
  int a[3];
};
int main() {
  struct S s = {{4, 6, 8}};

  int (*p)[3] = &s.a;

  (*p)[1] += 2;

  printf("%d %d", s.a[1], (*p)[1]);//
}