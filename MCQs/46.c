#include <stdio.h>
int g;


int main() {
    static int s;

    printf("%d %d", g, s);
}//0 0

//Both global and static will be assigned with 0.