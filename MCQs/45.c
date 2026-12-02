#include<stdio.h>
int main(){
    int x = 5;
//variable shadowing
{
    int x = 9;

    printf("%d", x); // 9
}

printf("%d", x);//5
}