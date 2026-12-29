#include <stdio.h>

int strlength(char s[]) {
    int i;
    for (i = 0; s[i] != '\0'; ++i);
    return i;
}

char* lower(char s[]) {
    int i = 0;
    while (i < strlength(s)) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + 'a' - 'A';
            i++;
        } else {
            ++i;
        }
    }
    return s;
}

int main(void) {
    char s[] = "THIS IS A STRING";
    printf("%s", lower(s));

    return 0;
}