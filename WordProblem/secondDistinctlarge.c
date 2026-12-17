#include<stdio.h>
#include<limits.h>

void second(int * arr , int n){
      int large = INT_MIN;
      int second = INT_MIN; 

      for(int i = 0 ;i < n;i++){
          if(arr[i]>large){
            second = large;
            large =arr[i];
          }
          else if( arr[i]>second && arr[i]<large){
            second  = arr[i];
          }
      }
      if(large)
      if(INT_MIN==second)
      {printf("Not Possible");
        return;
      }

      printf("%d",second);
}

int main(){
    int arr[]={12,12,12,12,12};
    int n=5;
    second(arr,n);
}
/*

void second(int *arr, int n) {
    int large = 0, sec = 0;
    int hasLarge = 0, hasSec = 0;

    for (int i = 0; i < n; i++) {
        if (!hasLarge || arr[i] > large) {
            if (hasLarge) { sec = large; hasSec = 1; }
            large = arr[i];
            hasLarge = 1;
        } else if (arr[i] < large && (!hasSec || arr[i] > sec)) {
            sec = arr[i];
            hasSec = 1;
        }
    }

    if (!hasSec) printf("Not Possible\n");
    else printf("%d\n", sec);
}
    */