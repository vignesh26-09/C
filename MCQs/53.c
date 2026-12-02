#include<stdio.h>
struct S {
    int n;
};
int main(){
struct S a = {10};

struct S *p = &a;
struct S **q = &p;

(*q)->n += 5;//(*q)->n is equivalent to p->n or (*p).n, which refers to a.n.

printf("%d", a.n);
}