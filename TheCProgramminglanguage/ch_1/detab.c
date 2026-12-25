#include <stdio.h>
#define TABSTOP 4

int main(void) {
    int c, col;
    col = 0;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            int spaces = TABSTOP - (col % TABSTOP);
            for (int i = 0; i < spaces; ++i) {
                putchar(' ');
                ++col;
            }
        } else if (c == '\n') {
            putchar('\n');
            col = 0;
        } else {
            putchar(c);
            ++col;
        }
    }
}
Autoco rrect s hould look li ke t