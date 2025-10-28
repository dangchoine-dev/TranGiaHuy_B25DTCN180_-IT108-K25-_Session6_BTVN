#include <stdio.h>

int main() {
    int month, year, days;

    // Yêu c?u ngý?i dùng nh?p tháng và nãm
    printf("Nh?p vào tháng (1-12): ");
    scanf("%d", &month);

    // N?u tháng h?p l?, yêu c?u nh?p nãm ð? ki?m tra nãm nhu?n
    if (month >= 1 && month <= 12) {
        printf("Nh?p vào nãm: ");
        scanf("%d", &year);

        // Xác ð?nh s? ngày trong tháng
        switch(month) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                days = 31;
                break;
            case 4: case 6: case 9: case 11:
                days = 30;
                break;
            case 2:
                // Ki?m tra nãm nhu?n
                if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) {
                    days = 29;
                } else {
                    days = 28;
                }
                break;
        }
        printf("Thang %d co %d ngay.\n", month, days);
    } else {
        printf("Thang khong hop le.\n");
    }

    return 0;
}

