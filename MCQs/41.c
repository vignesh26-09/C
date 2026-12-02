#include <stdio.h>

int f(int n) { return n ? n + f(n - 1) : 0; }

int main() {
  printf("%d", f(5));
  return 0;
}
//sum of n natural number : 15