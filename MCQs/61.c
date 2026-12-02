#include<stdio.h>

int main(){
int a = 1023;

unsigned char *p = (unsigned char *)&a;

unsigned int old = p[0];

p[0] = 5;

printf("%d %u", a, old); // 773 255

}