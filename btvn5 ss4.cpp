#include <stdio.h>

int main() {
    int old_index, new_index, consumption;
    long total = 0;

    // Nh?p ch? s? c? và ch? s? m?i
    printf("Nh?p ch? s? c?: ");
    scanf("%d", &old_index);
    printf("Nh?p ch? s? m?i: ");
    scanf("%d", &new_index);

    // Tính lý?ng ði?n tiêu th?
    consumption = new_index - old_index;

    if (consumption < 0) {
        printf("Ch? s? không h?p l?.\n");
    } else {
        // Tính ti?n ði?n theo b?c thang
        if (consumption <= 50)
            total = consumption * 10000;
        else if (consumption <= 100)
            total = 50 * 10000 + (consumption - 50) * 15000;
        else if (consumption <= 150)
            total = 50 * 10000 + 50 * 15000 + (consumption - 100) * 20000;
        else if (consumption <= 200)
            total = 50 * 10000 + 50 * 15000 + 50 * 20000 + (consumption - 150) * 25000;
        else
            total = 50 * 10000 + 50 * 15000 + 50 * 20000 + 50 * 25000 + (consumption - 200) * 30000;

        printf("Ti?n ði?n tiêu th? là: %ld VND\n", total);
    }
    return 0;
}

