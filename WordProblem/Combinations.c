#include<stdio.h>
#include<stdlib.h>
void back(int  n , int k , int start , int * path , int depth , int *** res , int * returnSize , int **returnColumnSize , int  * capacity){
    if(depth ==  k ){
        if(*returnSize == *capacity){
            *capacity = 2*(*capacity);
            int ** temp = realloc(*res, sizeof(int * )*(*capacity));
            if(temp==NULL){
                return;
            }
            *res = temp;
            *returnColumnSize = realloc(*returnColumnSize,sizeof(int)*(*capacity));
        }
        int * c =  malloc(sizeof(int)*k);
        for(int i = 0 ;i<k;i++){
            c[i] = path[i];
        }
        (*res)[*returnSize]=c;
        (*returnColumnSize)[*returnSize]=k;
        (*returnSize)++;
        return;
    }
    int need = k-depth;
    int maxstart = n-need+1;
    for(int i = start ; i<=maxstart;i++){
        path[depth]=i;
        back(n,k,i+1,path,depth+1,res,returnSize,returnColumnSize,capacity);
    }
}
int ** combinations(int n , int k , int * returnSize , int ** returnColumnSizes){
     *returnSize = 0;
     int cap = 16;
     int** res= malloc(sizeof(int*)*cap);
     *returnColumnSizes = malloc(sizeof(int)*cap);
     int * path = malloc(sizeof(int)*k);
     back(n, k,1,path,0,&res,returnSize, returnColumnSizes, &cap);
     return res;
}

int main(){
    int n=4;
    int k=2;

    int returnSize = 0 ;
    int * returnColumnSizes = NULL;
    int ** result = combinations(n,k,&returnSize,&returnColumnSizes);

    if(result == NULL){
        return 1;
    }
    for (int i = 0; i < returnSize; i++) {
        printf("[");

        for (int j = 0; j < returnColumnSizes[i]; j++) {
            printf("%d", result[i][j]);

            if (j < returnColumnSizes[i] - 1) {
                printf(", ");
            }
        }

        printf("]\n");
    }

    for(int i = 0 ;i<returnSize;i++){
        free(result[i]);
    }
    free(result);
    free(returnColumnSizes);
}