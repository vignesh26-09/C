#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void gen(char ** res , char * str , int * count , int open , int close , int pos , int n){
    if(pos == 2*n){
        str[pos]='\0';
        res[*count]=malloc(2*n+1);
        strcpy(res[*count],str);
        (*count)++;
        return ;
    }

    if(open<n){
        str[pos]='(';
        gen(res,str,count,open+1,close,pos+1,n);
    }
    if(close<open){
        str[pos]=')';
        gen(res,str,count,open,close+1,pos+1,n);
    }
}

char ** generateParanthesis(int n , int * returnSize){
    char ** res = (char **)malloc(sizeof(char*)*(1430));//catalan number
    char * str = malloc(2*n+1);
    *returnSize=0;
    gen(res,str,returnSize,0,0,0,n);
    free(str);
    return res;
}
int main(){
    int n = 2;
    int returnSize = 0;
    char ** ans = generateParanthesis(n,&returnSize);
    for(int i =0;i<returnSize;i++){
        printf("%s\n",ans[i]);
        free(ans[i]);
    }
    free(ans);
}