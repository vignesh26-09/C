#include <stdio.h>
int main() {
  char s[] = "validation";

  char *p = strstr(s, "ida");
  //strstr(s, "ida"): Searches s for "ida" and finds it starting at index 3 ('i', 'd', 'a'). 
  //It returns a pointer p pointing directly to s[3].
  printf("%td %s", p - s, p);//3 
  //p with %s (idation): printf() starts reading at s[3] ('i') and prints every character up to the null terminator '\0' at index 10.
  return 0;
}