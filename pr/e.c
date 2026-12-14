#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(1252); // Switch console from CP437 to Windows-1252

    char c = 255;
    unsigned char e = 255;
    signed char ex = 255;

    printf("%c", c++);
    printf("%c", e++);
    printf("%c", ex);
    return 0;
}
