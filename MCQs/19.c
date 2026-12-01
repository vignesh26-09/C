#include <stdio.h>

#define N 4
int main(){
int a = N;
#undef N
#define N 9
printf("%d %d", a, N);
return 0;
}