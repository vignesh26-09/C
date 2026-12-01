#include <stdio.h>

#define VALUE 17
#define RAW(x) #x
#define EXPAND(x) RAW(x)
int main(){
printf("%s %s", RAW(VALUE), EXPAND(VALUE));
RAW will print the macro name as it is, without expanding it. So it will print VALUE.
// VALUE    17
return 0;
}