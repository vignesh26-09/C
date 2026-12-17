#include<stdio.h>
int cmp(const void * a , const void * b){
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x>y)-(x<y);
}
void sort(int * a , int n){
      for(int i = 1;i<n ;i++){
        int key = a[i];
        int j = i-1;
        while(j>=0  && a[j]>key){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;
      }
}
int main(){
    size_t  n =10;
    int arr[]={2,1,7,3,4,10,5,6,9,8};
    sort(arr,n);
    for(int i =0 ;i<n;i++){
        printf("%d",arr[i]);
    }    
}