#include<stdio.h>

void longest(int * arr, int n ){
    int high=0;
    int count = 0 ;
    for(int i = 0 ; i < n ;i++){
        if(arr[i]==0){
            count = 0;
        }
        else if(arr[i]==1){
            count++;
            if(count>high){
                high =count;
            }
        }
    }
    printf("%d",high);
}

int main(){
    int arr[]={1,1,0,1,1,1,1,1};
    int n = 8;
    longest(arr,n);
}