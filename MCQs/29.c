#include <stdio.h>

void move(int *p) { // here p will hold another memory lets say 200
    ++p;
}

int main() {
    int a[] = {11, 22};
    int *p = a; // p holds the memory 100

    move(p);
    //11
    printf("%d", *p);
    return 0;
}
