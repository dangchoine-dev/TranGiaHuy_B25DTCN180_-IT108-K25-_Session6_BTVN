#include <stdio.h>

int main() {
    int number;

    // Yêu c?u ngý?i dùng nh?p s? nguyên
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);

    // Ki?m tra và in k?t qu?
    if (number > 0) {
        printf("Day la so duong.\n");
    } else if (number < 0) {
        printf("Day la so am.\n");
    } else {
        printf("Day la so 0.\n");
    }

    return 0;
}
