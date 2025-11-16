#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    char c;
    int i, j = 0;
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;
    scanf("%c", &c);
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] != c) {
            s[j] = s[i];
            j++;
        }
    }
    s[j] = '\0';
    printf("%s", s);
    return 0;
}

