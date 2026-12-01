#include<stdio.h>
// ## is called token pasting operator. It is used to concatenate two tokens into a single token.
int main(){
#define JOIN(a,b) a##b

printf("%d %d", JOIN(0x2,A), JOIN(12,3));
//0x2 to 2A to 42 in decimal and 123 to 123 in decimal.
return 0;
}