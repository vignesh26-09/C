#include<stdio.h>
union U {
    char a[5];
    int n;
};
int main(){
printf("%zu", sizeof(union U));
}
//8