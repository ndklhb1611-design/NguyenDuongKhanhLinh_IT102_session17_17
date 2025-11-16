#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    char maxWord[1000];
    int maxLen = 0;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;
    int i = 0, start = 0;
    while (1) {
        if (s[i] == ' ' || s[i] == '\0') {
            int len = i - start;
            if (len > maxLen) {
                maxLen = len;
                strncpy(maxWord, s + start, len);
                maxWord[len] = '\0';
            }
            start = i + 1;
        }
        if (s[i] == '\0') break;
        i++;
    }
    printf("Tu dai nhat: %s\n", maxWord);
    printf("Do dai: %d\n", maxLen);
    return 0;
}

