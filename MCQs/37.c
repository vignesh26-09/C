#include <stdio.h>
int main() {
  char s[10] = "ADC";

  strcat(s, "-12");

  printf("%s %zu", s, strlen(s));
  return 0;  //ADC-12 7
}