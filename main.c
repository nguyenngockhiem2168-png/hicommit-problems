#include <stdio.h>
int main() {
  int n, m, i, j;
  scanf("%d %d", &n, &m);
  for (i=0; i<n; i+=1){
   for(j = 0; j < m; j += 1){
    printf("*");
  }
    printf("/n");
}
  return 0;
}