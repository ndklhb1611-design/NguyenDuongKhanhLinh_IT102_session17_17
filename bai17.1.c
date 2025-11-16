#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    scanf("%s", s);
    int left = 0;
    int right = strlen(s) - 1;
    int check = 1;
    while (left < right) {
        if (s[left] != s[right]) {
            check = 0;
            break;
        }
        left++;
        right--;
    }
    if (check == 1)
        printf("La palindrome");
    else
        printf("Khong phai palindrome");
    return 0;
}
