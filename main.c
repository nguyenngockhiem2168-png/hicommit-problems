#include <stdio.h>
int main() {
    double diem;
    if (scanf("%lf", &diem) != 1) {
        return 0;
    }
    if (diem < 0.0 || diem > 10.0) {
        printf("Khong hop le\n");
    } else if (diem >= 8.5) {
        printf("A\n");
    } else if (diem >= 7.0) {
        printf("B\n");
    } else if (diem >= 5.5) {
        printf("C\n");
    } else if (dtb >= 4.0) {
        printf("D\n");
    } else {
        printf("F\n");
    }
}
    return 0;
}
