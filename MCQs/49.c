#include <stdio.h>
int main() {
  unsigned int n = 3;

  while (n > 0) { // if we put -5 it will fail because comparing signed and unsigned , -5 will be wrapped around to maximum number in int
    printf("%u", n);
    --n;
  }

  printf("%u", n);
}
// if it is signed int then negative wont affect.