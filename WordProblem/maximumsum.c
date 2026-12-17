#include<stdio.h>
//use long 
// check k<n
//check k>=0

void slidingsum(int * arr , int n , int k){
    int sum = 0 ;
    for(int i= 0 ;i<k;i++){
        sum+=arr[i];
    }
    int maxsum= sum;
    for(int i =k;i<n;i++){
        sum-=arr[i-k];
        sum+=arr[i];
        if(sum>maxsum){
            maxsum = sum;
        }
    }
    printf("%d",maxsum);

}
int main(){
   int n = 7;
   int arr[]={2,1,5,1,3,2,8};
   int k = 3;

   slidingsum(arr, n , k);
}