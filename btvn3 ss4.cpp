#include <stdio.h>

int main() {
    int n;

    // Yêu c?u ngý?i dùng nh?p s? nguyên
    printf("Nh?p vào m?t s? nguyên: ");
    scanf("%d", &n);

    // Ki?m tra ði?u ki?n chia h?t
    if (n % 3 == 0 && n % 5 == 0) {
        printf("S? %d chia h?t cho c? 3 và 5.\n", n);
    } else if (n % 3 == 0) {
        printf("S? %d chia h?t cho 3.\n", n);
    } else if (n % 5 == 0) {
        printf("S? %d chia h?t cho 5.\n", n);
    } else {
        printf("S? %d không chia h?t cho 3 hay 5.\n", n);
    }

    return 0;
}

