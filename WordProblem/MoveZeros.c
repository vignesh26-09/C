#include<stdio.h>

void moveZeros(int * arr , int n){
     int i =0 ;
     for(int j = 0 ; j<n ; j++){
        if(arr[j]!=0){
            arr[i++]=arr[j];
        }
     }
     while(i<n){
        arr[i++]=0;
     }
     for(int k = 0 ;k<n;k++){
        printf("%d",arr[k]);
     }
}


int main(){
  int arr[]={0,5,0,3,8,0,2,7};
  int n = 8 ;
  moveZeros(arr,n);
}