#include <stdio.h>


struct Node
 {
    int id ;
    char name[10];
}n;
int main(){
    // struct Node n ={1,"rishi"};
    n.id =21;
    printf("%d",n.id);
    // printf("%d",n.name);
    return 0;
}
