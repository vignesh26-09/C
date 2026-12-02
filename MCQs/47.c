#include<stdio.h>
int f(int n) {
    if (n < 2)
    return n;
    
    return f(n-1) + f(n-2);
}

int main(){
printf("%d", f(6));
}
//8