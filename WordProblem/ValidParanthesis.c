#include<stdio.h>
#include<stdbool.h>
#include<string.h>
bool isBalanced(char *s){
   char stack[strlen(s)+1];
   for(int i = 0 ; i<=strlen(s) ; i++){
         stack[i] = '\0';
   }
   int top = -1;
  // int balance = 1  ;    use balance if not returning anything.

     for(int i = 0 ; s[i]!='\0';i++){
           char ch = s[i];
           if(ch=='{' || ch=='(' || ch =='['){
              stack[++top]=ch;
           }
           else{
               if(top==-1 || stack[top]=='\0'){
                return false;
               }
               char peek= stack[top--];
               if((ch==')'  && peek!='(') ||( ch == '}' &&  peek!='{') || (ch==']' && peek!='[')){
                    return false;
               }
           }
     }
   return top==-1;
}
int main(){
   char  ar[]="(({}))";
   if(isBalanced(ar)){
       printf("Valid ");
   }
   else{
    printf("Invalid");
   }
   
}