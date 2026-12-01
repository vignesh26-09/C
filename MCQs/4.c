#include <stdio.h>

int main(){
int a = 0;
int b = 4;
int c = 7;

int r = a ? ++b : c++;
// 0 or null is taken as false
// even negative are taken as true
printf("%d %d %d", b, c, r);

return 0;
}