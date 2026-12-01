#include <stdio.h>

struct Student {
  int id;
  float marks;
};

int main() {

  struct Student s1 = {101, 95.5f};

  struct Student *ptr = &s1;
  printf("%d", ptr->id);
  printf("%f", ptr->marks);
  return 0;
}


//Another concept:

#include<stdio.h>
struct ABC{
    char a ;
    int x;
}b={'a',5555};

int main(){
    // struct ABC *y=&b;
    // printf("%c\n",(*y).a);

    // printf("%p\n",y);
    // y=(struct ABC *)((char *)y+2);// since it is a pointer to structure so it will move 2 bytes forward and now it will point to x. And it is converted to char.
    // // and we need to convert it back to the struct to store it to the same variable.
    // printf("%p\n",y);
    // printf("%c",y->a);

    
    struct ABC z=b;
    printf("%c",z.a);
    z.a='x';
    printf("%c",b.a);
    return 0;
}


// pointers inside structure:

// struct Student {
//     int id;
//     int *marks;
// };

// int m = 95;

// struct Student s1 = {101, &m};

// printf("%d", *s1.marks);



//To avoid padding:
#pragma pack(push, 1)

struct Data {
    char a;
    int b;
    char c;
};

#pragma pack(pop)