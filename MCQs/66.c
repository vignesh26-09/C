#include <stdio.h>
  void f(int a[10]) { 
    printf("%zu", sizeof (a)); // zu for size_t
}

 int main() {
    int a[10] = {0};

    f(a);//4
  }
