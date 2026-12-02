#include<stdio.h>
int f(void) {
    static int x = 2;// memory will be allocated at the static block at the first time of compilation.

    x += 3;

    return x;
}
int main(){
int a = f();
int b = f();

printf("%d %d", a, b);//5 8 
}