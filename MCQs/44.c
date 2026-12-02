#include<stdio.h>
void f(int n) {
    static int s = 0;
    int a = n;

    ++s;

    if (n > 0)
        f(n-1);

    printf("%d %d", a, s);// 0 3 1 3 2 3 
}
//The value of the static variable will not be reassigned as the function call.
//The value a is printed with the function scope value. And static is same while as last updated.
int main() {
    f(2);
}