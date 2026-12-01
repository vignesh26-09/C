#include <stdio.h>

int main(){
int a = 2, b = 0, c = 3, d = -1;

int r = a++ && b++ || c++ && ++d;

printf("%d %d %d %d %d", a, b, c, d, r);

return 0;
}