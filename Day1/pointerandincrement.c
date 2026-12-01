#include<stdio.h>

int main(){
int arr[] = {10, 20, 30};
int *ptr = arr;

printf("%d\n", *ptr++);
printf("%d\n", *ptr);


printf("%d\n", (*ptr)++);
printf("%d\n", *ptr);



printf("%d\n", *++ptr);
printf("%d\n", *ptr);


printf("%d\n", ++*ptr);
printf("%d\n", *ptr);

return 0;
}



//Modifyinhg the same variable not only pointer in a sequence will cause undefined behavior because the order of evaluation is not defined in C.

// 7. The Undefined Behavior Trap
// Consider:
// printf("%d %d", *ptr++, *ptr);


// This causes undefined behavior because the modification of ptr and another access to ptr are unsequenced.

// Another dangerous example:
// printf("%d %d", (*ptr)++, ++(*ptr));


// Two unsequenced modifications of the same integer cause undefined behavior.  