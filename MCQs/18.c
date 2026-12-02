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




//To write multiple lines: use \ at last of each line except the last one. For example:
// #define STEP(x) do { \
//     (x)++; \
//     (x) += 2; \
// } while (0)