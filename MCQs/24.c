#include <stdio.h>
int main() {

  int a[2][3] = {{1, 2, 3}, {4, 5, 6}};

  int (*p)[3] = a;// p is a pointer to an array of 3 integers, pointing to the first row of a

  printf("%d %d", *(*(p + 1) + 2), p[0][1]);// 6 2
}