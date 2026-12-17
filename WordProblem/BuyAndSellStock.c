#include<stdio.h>
#include<limits.h>

void maxProfit(int * ar , int n ){
     int max=0;
     int min=INT_MAX;
     for(int i = 0 ; i < n ;i++){
        int curr = ar[i]-min;
        if(max<curr){
            max=curr;
        }
        if(min>ar[i]){
            min=ar[i];
        }
     }
     printf("%d",max);
}

int main(){
    int ar[]={7,1,5,3,6,4};
    int n = 6;
    maxProfit(ar,n);
}