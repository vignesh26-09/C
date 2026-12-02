#include <stdio.h>
int main() {
  char s[] = "ABCDE";

  memmove(s + 1, s, 3);
  //Why memmove is used here: The source (s[0..2]) and destination (s[1..3]) overlap in memory. 
  //memmove() handles overlapping regions safely by behaving as if the bytes are first copied to a
  // temporary buffer before being written to the destination.
  printf("%s", s);//AABCE and then \0
  return 0;
}