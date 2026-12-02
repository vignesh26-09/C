#include<stdio.h>
struct S {
    int *p;
};


int main(){
int x = 5;

struct S a = {&x}, b = a; // even the copy has the address so changes will affect a 

*b.p = 12;// b.p give address * will give the value.

printf("%d %d", *a.p, x);

}
