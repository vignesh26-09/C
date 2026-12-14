#include <stdio.h>


void rem(char * n){
    int j = 0;
   
    for(int i = 0 ; n[i]!='\0';i++){
          int found =0;
          for(int k = 0 ; k<j ;k++){
            if(n[i]==n[k]){
                found=1;
                break;
            }
          }
          if(!found){
            n[j++] = n[i];
          }
    }
    n[j]='\0';

}
int main(){
    char c[] ="programming";
    rem(c);
    printf("%s",c);
}

