#include <stdio.h>
int main() {
  char s[] = "AZ";

  s[0]++;

  printf("%c %s", s[0], s);//B BZ
  return 0;
}