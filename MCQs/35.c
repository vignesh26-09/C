#include <stdio.h>
int main() {
  char s[] = "firmware";

  s[4] = '\0';

  printf("%s %zu", s, strlen(s)); // untill first null 
  //4
  return 0;
}