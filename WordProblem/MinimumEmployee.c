#include <stdio.h>

void find(int *a , int n , int target ){
     for(int i = 0 ; i < n-1 ; i++){
         for(int j = 0 ; j<n-i-1 ;j++){
            if(a[j]<a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] =  temp;
            }
         }
     }
     int sum =0;
     int count =0;
     for(int i = 0 ;i<n;i++){
        sum+=a[i];
        count++;
        if(sum>=target){
            printf("count : %d",count);
            return;
        }
     }
     printf("%d",-1);
}

int main(){
    int ar[]={4 ,1, 7, 3, 2, 6};
    int n = sizeof(ar)/sizeof(ar[0]);
    find(ar,n,10);
}