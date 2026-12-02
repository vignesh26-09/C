#include<stdio.h>
#include<stddef.h> // needed for offsetof
struct S {
    char c;
    int n;
    char d;
};
int main(){
printf("%zu %zu %zu",
       sizeof(struct S),//12
       offsetof(struct S, n),//4 
       offsetof(struct S, d));// 8 

}
//offset will tell how far the value from the base (byte distance)