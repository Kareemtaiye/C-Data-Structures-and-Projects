#include <stdio.h>

/* atoi: convert s to integer */
int atoi(char s[]) {
    int i, n;
    n = 0;
    for (i = 0; s[i] >= '0' && s[i] <= '9'; ++i) {
        n = 10 * n + (s[i] - '0');
        printf("%d\n", n);
    }

    return n;
}

int main() {
    char s[10] = "12345";
    int result = atoi(s);

    printf("%d", result);
    return 0;
}