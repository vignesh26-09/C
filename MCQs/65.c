#include <stdio.h>
int main() {
  int a[3] = {0};
                  //  12    // 12 / 4 
  printf("%zu %zu", sizeof a, sizeof a / sizeof a[0]);// 12 3
}