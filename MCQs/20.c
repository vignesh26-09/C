#include <stdio.h>

#define TWICE(x) ((x)+(x))

int main(){
int i = 3;

printf("%d", TWICE(i++));
//  (i++)+(i++) will give undefined behavior because the order of evaluation of the operands is not specified in C.
return 0;
}
// but giving 7 as output.