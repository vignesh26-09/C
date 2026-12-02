#include <stdio.h>
  void move(int **p) { ++*p; }//*p = *p+1  value at address 200 is incremented

  int main() {
    int a[] = {11, 22};
    int *p = a;//100
   
    move(&p);//200

    printf("%d", *p);
    return 0;//22
  }
