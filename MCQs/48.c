#include<stdio.h>
void f(int a[5]) {// even its 5 it act as a pointer
    a[1] = 99;
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};

    f(a);

    printf("%d", a[1]);// 99
}