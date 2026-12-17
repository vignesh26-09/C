#include<stdio.h>

void anagram(char * s , char * c){
    int n =strlen(s);
    int n2 = strlen(c);
    if(n!=n2){
        printf("Not");
        return;
    }
    int freq[256]={0};
    for(int i = 0 ;s[i]!='\0';i++)
{
      unsigned char ch1=s[i];
      freq[ch1]++;
      unsigned char ch2 = c[i];
      freq[ch2]--;
}
     for(int i = 0 ;i<256;i++){
        if(freq[i]!=0){
            printf("Not");
            return;
        }
     }

     printf("Anagram");
}
int main(){

}