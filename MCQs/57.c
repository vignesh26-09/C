#include<stdio.h>
//enum (enumeration) is a user-defined data type consisting of a set of named integer constants
enum State {
    IDLE = 2,
    RUN,
    WAIT = 7,
    STOP
};
//By default, the compiler assigns the first constant the value 0, and each subsequent constant increases by 1
int main(){
printf("%d %d %d", RUN, WAIT, STOP);

}