#include<stdio.h>
#include<string.h>

void find(char * n){
    int l = strlen(n);
    int i = l-2;
    while(i>=0 && n[i]<=n[i+1]){
        i--;
    }   
    if(i<0){
        printf("Not ");
        return;
    }
    
    int j = l-1;
    while(j>i && n[i]<=n[j]){
        j--;
    }
    char temp = n[i];
    n[i] =n[j];
   n[j] =temp;
   
   int le  = i+1;
   int r = l-1;
   while(le<r){
       temp = n[le];
       n[le]=n[r];
       n[r]= temp;
       le++;
       r--;
    }
    printf("%s",n);
}
int main(){
   char s[100005];
   scanf("%100000s",s);
   find(s);

}