#include <stdio.h>

int main() {
    int yearOfBirth, currentYear = 2025;
    float avgScore;
    int isValidYear;
    int age;
    char *classification;

    // Nh?p d? li?u
    printf("Nhap nam sinh: ");
    scanf("%d", &yearOfBirth);
    printf("Nhap diem trung binh: ");
    scanf("%f", &avgScore);

    // Ki?m tra nãm sinh h?p l?
    isValidYear = (yearOfBirth > 1900 && yearOfBirth <= currentYear);
    if (!isValidYear) {
        printf("Nam sinh khong hop le\n");
        return 0;
    }

    // Tính tu?i
    age = currentYear - yearOfBirth;

    // X?p lo?i h?c l?c
    if (avgScore < 5.0)
        classification = "Yeu";
    else if (avgScore <= 6.4)
        classification = "Trung binh";
    else if (avgScore <= 7.9)
        classification = "Kha";
    else
        classification = "Gioi";

    // In thông tin
    printf("Nam sinh: %d\n", yearOfBirth);
    printf("Diem trung binh: %.2f\n", avgScore);
    printf("Du 18 tuoi: %s\n", (age >= 18) ? "Co" : "Chua");
    printf("Xep loai hoc luc: %s\n", classification);

    return 0;
}

