#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void convert(int num){
    int val []={1000,900,500,400,100,90,50,40,10,9,5,4,1};
    char *sym[]={"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
    char * res = (char *)malloc(sizeof(char)*20);
    int index=0;
    for (int  i = 0; i < 13; i++)
    {   while(num>=val[i]){
        res[index++]=sym[i][0];
        if(sym[i][1]!='\0'){
            res[index++]=sym[i][1];
        }
        num-=val[i];
        }
    }
    res[index]='\0';
    printf("%s",res);
    
}

int main(){
   int num = 3749;
   convert(num);
   return 0;
}