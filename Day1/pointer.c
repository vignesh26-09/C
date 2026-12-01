#include <stdio.h>
int main(){
int a = 10;
int *ptr = &a;

*ptr = 50;

printf("%d", a);
return 0;
}


// whatever the datatype before the pointer holds 4 or 8 bytes of memory
// the datatype of the pointer  tell how many bytes should it derefer.
