#include <stdio.h>
int main() {
  char s[] = "logic";

  for (int i = 0, j = 4; i < j; ++i, --j) {
    char t = s[i];
    s[i] = s[j];
    s[j] = t;
  }
  //cigol
  printf("%s", s);
  return 0;
}