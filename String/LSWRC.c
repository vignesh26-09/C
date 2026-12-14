#include<stdio.h>
#include<string.h>

void longest(char *c){
     int freq[256];
     int n = strlen(c);
     for(int i= 0;i<256;i++){
        freq[i]=0;
     }

     int left = 0;
     int max = 0;
     
     int start = 0;
     for(int right = 0; right<n;right++){
        unsigned char ch = (unsigned char)c[right];
        freq[ch]++;
        while(freq[ch]>1){
           freq[(unsigned char)c[left]]--;
           left++;
        }
        int len = right - left + 1;
        if(len > max){
            max  = len ;
            start = left;
        }
     }
     for(int i = start ; i<start+max; i++){
        printf("%c",c[i]);
     }
}
int main(){
     char s[50001];
     printf("Enter a string\n");
     scanf("%50000[^\n]",s);
     longest(s);
}