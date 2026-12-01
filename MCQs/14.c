#include<stdio.h>


#define TEXT(x) #x
// # is called stringizing operator. It is used to convert a macro argument into a string literal.
int main(){
printf("%s", TEXT(a+b));
return 0;
}
