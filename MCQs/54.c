#include<stdio.h>
int inc(int x) {
    return x + 1;
}

int twice(int x) {
    return 2 * x;
}

int main() {
    int (*f[2])(int) = {inc, twice};

    printf("%d", f[1](f[0](4)));// twice(inc(4)) // 10
}