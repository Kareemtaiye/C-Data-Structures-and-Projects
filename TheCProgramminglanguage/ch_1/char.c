#include <stdio.h>

int main() {
    int c;
    printf("Start typing...\n");
    c = getchar();
    while (c != EOF) {
        putchar(c);
        c = getchar();
    }

    return 0;
}