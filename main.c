#include <stdio.h>
int main() {
    double s, tien = 0;
    if (scanf("%lf", &s) != 1) {
        return 0;
    }
    if (s <= 0) {
        tien = 0;
    } else if (s <= 1) {
        tien = 15000;
    } else if (s <= 5) {
        tien = 15000 + (s - 1) * 13500;
    } else {
        tien = 15000 + 4 * 13500 + (s - 5) * 11000;
    }
    if (s > 120) {
        tien = tien * 0.9;
    }
    printf("%.0f\n", tien);
    return 0;
}

