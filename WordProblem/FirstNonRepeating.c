#include<stdio.h>


void find(int *a , int n){
     

     for(int i = 0 ; i<n;i++){
        int count =1;
        for(int j = i+1 ; j<n ; j++)
        {
             if(a[i]==a[j]){
                count++;
             }
        }
        if(count==1){
                printf("first non repeating: %d",a[i]);
                return;
            } 
     }

     printf("%d",-1);
} 

int main(){
   int a []={4 ,5, 1, 2, 1 ,4, 5 ,3};
   int n = 8;
   find(a,n);
}