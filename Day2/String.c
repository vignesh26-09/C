#include<stdio.h>
int main(){

//These three are stored in stack:
char str[6] = "Hello";

char str[] = "Hello";

char str[6] = {'H', 'e', 'l', 'l', 'o', '\0'};
//Allowed to change the value of str[0] to 'h' or any other character.
//But not allowed to change the value of str to point to some other string.



//This one is stored in read-only section of memory:
char *a ="abc";
//Not allowed to change the value of a[0] to 'A' or any other character.
a="xyz"; //Allowed to change the value of a to point to some other string.


}