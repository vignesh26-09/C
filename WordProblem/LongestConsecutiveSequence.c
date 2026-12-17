#include<stdio.h>

int search(int * arr  , int n , int target){
       for(int i = 0 ;i<n ; i++){
        if(arr[i]==target){
            return 1;
        }
       }
       return 0;
}
void longestSequence(int * arr , int n ){
    int longest = 1;
    
    for(int i =0;i<n;i++){
        int current = arr[i];
        int count = 1;
        while(search(arr, n , current+1)){
             count++;
             current++;

        }
        if(count>longest){
            longest=count;
        }
    }
    printf("%d",longest);
}
int main(){
    int n = 7;
    int arr[]={100,4,200,1,3,2,5};
    longestSequence(arr,n);
}