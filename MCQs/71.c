#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

int main(void) {
    uint32_t x = 44;

    x = x & (x - UINT32_C(1));

    printf("%" PRIu32 "\n", x);
    return 0;
}