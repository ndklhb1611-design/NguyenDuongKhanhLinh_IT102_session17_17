#include <stdio.h>
#include <string.h>

int main() {
    char str1[1000];
    char str2[1000];
    int i;
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str1[strcspn(str1, "\n")] = 0;
    str2[strcspn(str2, "\n")] = 0;
    printf("\nChuoi 1: %s", str1);
    printf("\nChuoi 2: %s\n", str2);
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    if (len1 != len2) {
        printf("\nKhac nhau (do do dai khac nhau)\n");
        return 0;
    }
    for (i = 0; i < len1; i++) {
        char c1 = str1[i];
        char c2 = str2[i];
        if (c1 >= 'A' && c1 <= 'Z') c1 += 32;
        if (c2 >= 'A' && c2 <= 'Z') c2 += 32;
        printf("So sanh ky tu thu %d: '%c' vs '%c' -> %s\n", i + 1, str1[i], str2[i], (c1 == c2) ? "Giong nhau" : "Khac nhau");
        if (c1 != c2) {
            printf("\nKet qua cuoi cung: Khac nhau\n");
            return 0;
        }
    }
    printf("\nKet qua cuoi cung: Giong nhau\n");
    return 0;
}

