#include <stdio.h>

extern int fast_multiply_add(int a, int b, int c);

int main() {
    int result = fast_multiply_add(2, 5, 10);

    printf("Result from assembly: %d", result);
    return 0;
}