#include <stdio.h>

int main() {
  int n;
  int giaithua = 1;
  int i = 1;
  scanf("%d", &n);
  while (i <= n) {
    giaithua = giaithua * i;
    i = i + 1;
    }
  printf("%d\n",giaithua);
  return 0;
}