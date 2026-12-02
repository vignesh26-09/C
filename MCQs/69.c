#include <stdio.h>
int main() {
  unsigned char b[4] = {0x78, 0x56, 0x34, 0x12};// all  are hexadecimal

  uint32_t x;//Declares an unsigned 32-bit integer variable x (from <stdint.h>),
  // which is guaranteed to be 4 bytes wide regardless of whether int is 16-bit or 32-bit on the target platform.

  memcpy(&x, b, sizeof x);// source , destination , size 

  printf("%" PRIx32, x);//PRIx32 (from <inttypes.h>) is a portable format macro that
  // expands to the proper lowercase hexadecimal specifier for uint32_t (typically "x" or "lx").

  //12345678 ans
}