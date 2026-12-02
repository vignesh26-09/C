#include <stdio.h>

int main() {
  char a[12] = "chip";
  // sizeof will tell the whole size of the array
  // strlen will give the size of the char or that string not including \0
                                                //it ends with \0.
  printf("%zu %zu %zu", sizeof a, strlen(a), sizeof "chip");//  12 4 5
  return 0;
}