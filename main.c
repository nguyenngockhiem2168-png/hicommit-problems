#include <stdio.h>
int main() {
  long long n;
  scanf("%lld",&n);
  int dem = 0;
  if (n==0){
    dem = 1;
  } else{
    while (n>0){
      dem++;
      n/=10;
    }
  }
  printf("%d",dem);
  return 0;
}