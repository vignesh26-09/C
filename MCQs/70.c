#include<stdio.h>
struct S {
    int n;
    char tag[5];
};
int main(){
struct S s = {515, "test"};

struct S *p = &s;

unsigned char *b = (unsigned char *)&p->n;// pointer to int type casted to char 
// reads one byte at a time 
// the first byte of 515 contain 3 alone


printf("%u %c", (unsigned int)b[0], p->tag[2]);// 3 s 

}