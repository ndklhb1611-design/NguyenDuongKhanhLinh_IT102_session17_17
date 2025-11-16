#include <stdio.h>
#include <string.h>

int main() {
    char str1[1000];
    char str2[1000];
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str1[strcspn(str1, "\n")] = 0;
    str2[strcspn(str2, "\n")] = 0;
    printf("\nChuoi 1: %s", str1);
    printf("\nChuoi 2: %s", str2);
    strcat(str1, str2);
    printf("\nChuoi sau khi noi: %s", str1);
    return 0;
}

