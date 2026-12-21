#include <stdio.h>
#define IN 1
#define OUT 0

int main() {
    int c, nc, nl, nw, state;

    nc = nw = nl = 0;
    state = OUT;

    while ((c = getchar()) != EOF) {
        ++nc;
        if (c == '\n') {
            ++nl;
        }

        if (c == ' ' || c == '\n' || c == '\t') {
            state = OUT;
        } else if (state == OUT) {
            state = IN;
            ++nw;
        }
    }

    printf("Character count: %d\n", nc);
    printf("New line count: %d\n", nl);
    printf("Word count: %d\n", nw);
    return 0;
}