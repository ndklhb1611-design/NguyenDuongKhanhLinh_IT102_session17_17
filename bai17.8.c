#include <stdio.h>
#include <string.h>

int main() {
    char password[1000];
    printf("Nhap mat khau: ");
    int i;
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = 0;
    int len = strlen(password);
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
    if (len < 8) {
        printf("Khong hop le\n");
        return 0;
    }
    for ( i = 0; i < len; i++) {
        char c = password[i];
        if (c >= 'A' && c <= 'Z') hasUpper = 1;
        else if (c >= 'a' && c <= 'z') hasLower = 1;
        else if (c >= '0' && c <= '9') hasDigit = 1;
        else hasSpecial = 1;
    }
    if (hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Hop le\n");
    else
        printf("Khong hop le\n");
    return 0;
}

