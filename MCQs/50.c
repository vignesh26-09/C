#include<stdio.h>
int f(int x) {
    return (x += 2, x * 3);
}
// x+=2 gives 6 then 6*3 gives 18
int main() {
    int x = 4;

    printf("%d %d", f(x), x);//18 4
}