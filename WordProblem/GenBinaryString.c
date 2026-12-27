#include<stdio.h>
#include<stdlib.h>

void generate(char * res , int pos , int n , int k , int ones)
{
    if(pos==n && ones==k){
         res[pos]='\0';
         printf("%s\n",res);
         return;
    }

    if(ones+(n-pos)<k){
        return;
    }
    if(pos<n){

    
    res[pos]='0';
    generate(res,pos+1,n,k,ones);

    if(ones<k && (pos==0 || res[pos-1]!='1')){
        res[pos]='1';
        generate(res,pos+1,n,k,ones+1);
    }
}
}
void gen(int n , int k ){
    if(k>(n+1)/2){
        printf("None");
        return;
    }
      char * res = malloc(sizeof(char)*n);
      generate(res,0,n,k,0);
}

int main(){
   int n = 6;
   int k = 4;
   gen(n,k);
}