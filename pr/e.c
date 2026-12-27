#include <stdio.h>
#include <string.h>
#include <stdlib.h>


int main() {
     char str[2][256] ={{"100 500"},{"100 200 300"}};
     
     int sum = 0;
     int in=0;
     int num =0;
     for(int j = 0 ; j <2;j++){
     for(int i = 0 ; str[j][i]!='\0';i++){
         unsigned char ch = str[j][i];
         if(ch>='0' && ch<='9'){
             num = num*10 + ch-'0';
             in =1;
         }
         else{
            if(in){
                sum+=num;
                in = 0;
                num = 0;
            }
         }
     }
     if(in){
        sum+=num;
        in = 0;
        num = 0;
     }
    }
     printf("%d",sum);
}
