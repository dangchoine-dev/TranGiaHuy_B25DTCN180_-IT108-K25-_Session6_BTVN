#include <stdio.h>

int main() {
    int n;

    // Yêu c?u ngý?i dùng nh?p s? nguyên
    printf("Nh?p vào m?t s? nguyên: ");
    scanf("%d", &n);

    // Ki?m tra s? ch?n hay l?
    if (n % 2 == 0) {
        printf("S? %d là s? ch?n.\n", n);
    } else {
        printf("S? %d là s? l?.\n", n);
    }

    return 0;
}

