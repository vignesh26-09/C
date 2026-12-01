#include <stdio.h>

union Data {
    int a;
    float b;
    char c;
};

int main(){
    
    union Data data;

    data.a = 10;
    printf("data.a: %d\n", data.a);

    data.b = 3.14;
    printf("data.b: %f\n", data.b);

    data.c = 'A';
    printf("data.c: %c\n", data.c);

    return 0;
}