#include <stdio.h>

void find(int * arr , int n ){
       int found = 0;
       for(int i = 0 ;i<n;i++){
              if(arr[i]==0){
                printf("%d",i+1);
                found =1;
                break;
              }
       }
       if(found == 0)
        printf("NO Available slot");
}
int main(){
    int n =6;
    int arr[] = {1,1,1,0,1,0};
    find(arr,n);
}