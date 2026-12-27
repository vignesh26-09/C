#include<stdio.h>

int search(int * arr , int target , int n ){
    for(int i = 0 ;i<n ; i++){
        if(target == arr[i]){
            return 1;
        }
    }
    return 0;
}
void ksmallest(int * arr , int n , int k ){
     int num = 1;
     int found = 0 ;
     while(1){
        if(!search(arr,num,n)){
            found++;
            if(found == k ){
                printf("%d",num);
                return;
            }
        }
        num++;
     }
}

int main(){
    int n = 5;
    int k = 3;
    int arr[]={2,4,6,8,10};
    ksmallest(arr,n,k);
}




// #include <stdio.h>
// #include <stdlib.h>

// int cmp_int(const void *a, const void *b) {
//     int x = *(const int *)a;
//     int y = *(const int *)b;
//     return (x > y) - (x < y);
// }

// int kth_missing_better(int arr[], int n, int k) {
//     qsort(arr, n, sizeof(int), cmp_int);

//     for (int i = 0; i < n; i++) {
//         if (i > 0 && arr[i] == arr[i - 1]) {
//             continue; // ignore duplicate exclusions
//         }
//         if (arr[i] <= k) {
//             k++;
//         } else {
//             break;
//         }
//     }
//     return k;
// }