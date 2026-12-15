#include <stdio.h>

int main() {
  int d, m, y;
  if (scanf("%d %d %d", &d, &m, &y) != 3) {
    return 0;
  }
  if (y < 1 || m < 1 || m > 12 || d < 1) {
    printf("INVALID\n");
    return 0;
  }
  int max_days;
  if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12) {
    max_days = 31;
  } else if (m == 4 || m == 6 || m == 9 || m == 11) {
    max_days = 30;
  } else {
    if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) {
      max_days = 29;
    } else {
      max_days = 28;
    }
  }
  if (d <= max_days) {
    printf("VALID\n");
  } else {
    printf("INVALID\n");
  }
  return 0;
}