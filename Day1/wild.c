#include <stdio.h>

int main(){
    int *p ;
    *p =10;
    printf("%d",*p);
    return 0;
}

// dereferencing a pointer that is not initialized is undefined behavior.
// This is called wild pointer.
