#include <stdio.h>
int main() {

  int x = 0, y = 5;

  if ((x = y - 4)) //changes the value of x too.
    y = 9;
  else
    y += 2;

  printf("%d %d", x, y);

  return 0;
}