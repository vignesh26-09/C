#include<stdio.h>
struct S {
    int n;
};

void f(struct S s) {//copy and separate memory

    s.n = 99;
}

int main() {
    struct S a = {4};

    f(a);

    printf("%d", a.n);
    //
    return 0;
}