#include <stdio.h>
int main(){
    int a =10;
    int b =20;
   /* 
   //creating a pointer to const int:
    const int *ptr = &a;
    a = 20;// allowed
    ptr  = &b; // allowed
    printf("%d",*ptr);
    *ptr=30 ;// it will be give error because ptr is pointer to constant integer, so we can't change the value of a through ptr.
    printf("%d",*ptr);
    return 0; 
    */
    // This is similar to the above example.
    //int const  *ptr = &a;
   

    int a = 10;
    int b = 20;
    int *const ptr = &a;
    ptr = &b ; //will give error 
    //because it is a const pointer , value can be changed but address can't.

}


// Passing array to function:

// #include <stdio.h>

// void display(int arr[], int size) {
//     for (int i = 0; i < size; i++) {
//         printf("%d ", arr[i]);
//     }
// }

// int main(void) {
//     int arr[5] = {10, 20, 30, 40, 50};

//     display(arr, 5);

//     return 0;
// }