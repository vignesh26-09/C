#include<stdio.h>


int countPair(int * ar , int n , int target ){
    int count = 0 ;
    for(int i = 0 ; i<n ; i++){
        for(int j = i+1 ;  j<n ; j++){
              if(ar[i]+ar[j] == target){
                count++;
              }
        }
    }
    return count;
}
int main(){
   int n = 5;
   int arr[]={1, 5 , 7 , -1 , 5};
   int target = 6;
   printf("%d",countPair(arr , n , target ));

}