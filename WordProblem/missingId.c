#include<stdio.h>

void missing(int * arr , int n ){
     int missing = 0 ; 
     for(int i =1 ;i<=n;i++){
        missing^=i;
     }

     for(int j = 0 ;j <n-1;j++){
        missing^=arr[j];
     }
     printf("missing : %d",missing);
}

int main(){
    int arr[] = {1,2,4,5};
    int n = 5;
    missing(arr, n);
}