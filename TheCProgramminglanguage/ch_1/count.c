#include <stdio.h>

int main() {
    long nc;
    int nl;
    int c;

    nl = 0;
    for (nc = 0; (c = getchar()) != EOF; nc++) {
        if (c == '\n') {
            ++nl;
        }
    }

    printf("Charater count: %ld", nc);
    printf("\n");
    printf("New line count: %d\n", nl);
    return 0;
}