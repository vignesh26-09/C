#include <stdio.h>
#define F(x) x *x
#define G(x) F(x + 1) - x
int main() {

  printf("%d", G(3));

  // G(3) expands to F(3 + 1) - 3, 
  //which further expands to 3 + 1* 3 + 1 - 3. 
  // This evaluates to 7 - 3 = 13.
  return 0;
}