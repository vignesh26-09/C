#include<stdio.h>

void solve(int *a , int  n){
    int freq[n];
    int result[n];
    for(int i = 0 ;i<n;i++){
        freq[i]=0;
        result[i]=0;
    }
    
    for(int i =0 ;i<n;i++){
        for(int j =0 ;j<n;j++){
           if(a[i]==a[j]){
            freq[i]++;
           }
        }
    }
    int k =0;
    for(int i = 0 ;i<n;i++){
        int index =-1;
        int max =-1;
        for(int j = 0;j<n;j++){
            if(freq[j]>max){
                index = j ;
                max =freq[j];
            }
        }
        if(index==-1){
            break;
        }
      
        int element =a[index];
        for(int v = 0 ; v<freq[index];v++){
            result[k++] =   element;
        }
        for(int j = 0 ;j<n ;j++){
            if(a[j]==element){
                freq[j]=0;
            }
        }
        
    }
    for(int i =0 ; i<n;i++){
        a[i]=result[i];
    }
}
int main(){
    int a[]= {2,3,4,2,4,1,2,4,3};
    int n = sizeof(a)/sizeof(a[0]);
    solve(a,n);
    for(int i = 0;i<n ;i++){
        printf("%d",a[i]);
    }
    return 0;
}