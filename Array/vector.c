#include<stdio.h>
#include<stdlib.h>

typedef struct {
    int *data;
    int size;
    int capacity;
} vec ;

int vec_init(vec * v , size_t capacity){
    v->data = malloc(capacity*sizeof(int));
    if(!v->data) return 0;
    v->size = 0;
    v->capacity =capacity;
    return 1;
}

int push(vec *v , int val){
    if(v->size == v->capacity){
        size_t next_cap = v->capacity*2;
        int * new_a = realloc(v->data,next_cap*sizeof(int));
        if(!new_a)return 0;
        v->data = new_a;
        v->capacity = next_cap;
    }
    v->data[v->size++]=val;
    return 1;
}

void display(vec * v){
     for(int i = 0 ;i<v->size;i++){
        printf("%d ",v->data[i]);
     }
}
int main(){
    vec v;
    if(!vec_init(&v,2)) return 1;
    int no_of_element ;
    scanf("%d",&no_of_element);
    while(no_of_element--){
        int val;
        scanf("%d",&val);
        if(!push(&v , val)) return 1;
    }
    display(&v);
    return 0;
}