#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    int choice;
    int i;
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;
    while (1) {
        printf("\nMenu:\n");
        printf("1 -> Chuyen sang chu hoa\n");
        printf("2 -> Chuyen sang chu thuong\n");
        printf("0 -> Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        int len = strlen(s);
        if (choice == 0) break;
        switch (choice) {
            case 1:
                for (i = 0; i < len; i++) {
                    if (s[i] >= 'a' && s[i] <= 'z')
                        s[i] = s[i] - 32;
                }
                printf("Chuoi sau khi chuyen chu hoa: %s\n", s);
                break;
            case 2:
                for (i = 0; i < len; i++) {
                    if (s[i] >= 'A' && s[i] <= 'Z')
                        s[i] = s[i] + 32;
                }
                printf("Chuoi sau khi chuyen chu thuong: %s\n", s);
                break;
            default:
                printf("Lua chon khong hop le\n");
        }
    }
    return 0;
}

