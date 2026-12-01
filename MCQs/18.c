#include <stdio.h>
#define STEP(x) do { (x)++; (x) += 2; } while(0)
int main(){
int n = 1;

if (n == 1)
    STEP(n);
else
    n = 0;

printf("%d", n);
//4
return 0;
}
