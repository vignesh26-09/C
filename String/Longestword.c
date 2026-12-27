#include <stdio.h>
#include <string.h>
void find(char * n){
    int len = strlen(n);
    int max =0;
    int start =0;
    int count = 0;
    int currstart =0;
    for(int i =0 ;i<=len;i++){
        if(n[i]!=' ' && n[i]!='\0'){
            if(count==0){
                currstart = i;
            }
            count++;
        }
        else{
            if(count>max){
                start = currstart;
                max =count;
            }
            count=0;
        }
    }
    for(int i =start ;i<start+max ;i++){
        printf("%c",n[i]);
    }
}

void tokenize(char * s ){
      char * token = strtok(s," ");
      for(int )
}
int main(){
    char s[] ="C programming is very intrestinga";
    find(s);
}
