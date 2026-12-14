#include<stdio.h>
#define S 10
void insert(int *a , int *size , int index , int value){
    if(index < 0 || index > *size || *size>=S){
        printf("Invalid\n");
        return;
    }
    for(int i = *size;i>index;i--){
        a[i]=a[i-1];
    }
    a[index]=value;
    (*size)++;
    printf("inserted\n");

}
int main(){
    int arr[10]={1,2,3,4};
    int size = 4;
    int index;
    int value;
    scanf("%d",&index);
    scanf("%d",&value);
    insert(arr, &size ,index,value);
    
    for(int i = 0 ;i<size;i++){
        printf("%d ",arr[i]);
    }
    return 0;

}