#include <stdio.h>

unsigned int getnbits(unsigned int, int, int);

int main(void) {
    unsigned int x = 0b10011100;
    printf("%b", getnbits(x, 5, 3));
    return 0;
}

unsigned int getnbits(unsigned int x, int p, int n) {
    return x >> (p + 1 - n) & ~(~0U << n);
}