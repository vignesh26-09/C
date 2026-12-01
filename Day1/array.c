
#include <stdio.h>
// int arr[5];                       // Declaration
// int arr[5] = {10, 20, 30, 40, 50}; // Declaration + initialization
// int arr[] = {10, 20, 30, 40, 50};  // Automatic size determination
// int arr[5] = {0};                 // All elements initialized to zero

/*
int  main(){
int arr[2][3] = {10, 20, 30, 40, 50, 60};

//int arr[2][3] = {{10, 20, 30}, {40, 50, 60}};

//int arr[2][3] = {0};  // All elements zero
printf("%p\n",arr);
printf("%d", **arr);
 return 0;
}

*/

// int main(){
//     int arr[] = {1,2,3};
//     int b[3];
//     b=arr; // Not allowed in C
//     return 0;
// }

int main() {
  int a1[] = {1, 2, 3};
  int a2[] = {4, 5, 6};
  int (*p)[3] = &a1;
  a1[3] = 10;
  a2[3] = 20;
  printf("%d\n", a2[0]);
  printf("%d\n", a1[0]);
  return 0;
}

//Designated initialization:
int arr[5] = {
    [1] = 20,
    [3] = 40
};  