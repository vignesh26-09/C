#include<stdio.h>
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int main() {
    int mode = 0;
//function pointer
    int (*op)(int, int) = mode ? add : sub;

    printf("%d", op(9, 4));//5
}