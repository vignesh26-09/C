#include <stdio.h>
int main() {
  int a[] = {2, 4, 6};//100
  int b[] = {1, 3, 5};//200
            //100 200 
  int *p[] = {a, b}; //300
  int **q = p;// 300
  
  (*q)++; // value at address 300 , moving 100 to 104 so a[1] will be 4
  ++q; // moving q from 300 to 304
  **q += 7; // modifying value at b[0]

  printf("%d %d", *p[0], b[0]);// 4 8
}