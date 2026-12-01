// #include<stdio.h>

// int sum (int a, int b){
//     return a+b;
// }
// int main(){
//      int (*p)(int , int ) = sum;
//      printf("%d",p(10,20));
//      return 0;
// }

//Why we use that is to pass a function as an argument to another function.
//For callback:
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

void calculate(int a, int b, int (*operation)(int, int)) {
    printf("%d\n", operation(a, b));
}

int main(void) {
    calculate(10, 20, add);
    return 0;
}