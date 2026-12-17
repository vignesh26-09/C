#include <stdio.h>
#include <stdlib.h>
#include<string.h>


char * remove_repeated(char * s ){
      int i= 0;
      int freq[256]={0};
      char * res =  malloc(strlen(s)+1);
      for(int j = 0 ;s[j]!='\0';j++){
          unsigned char ch = s[j];
          if(freq[ch]==0){
               res[i]=s[j];
               i++;
               freq[ch]=1;
          }
      }
      res[i]='\0';
      return res;

}

int main(){
    char s[1000];
    scanf("%s",s);

    char * removed = remove_repeated(s);
    printf("%s\n",s);
    printf("%s",removed);
}