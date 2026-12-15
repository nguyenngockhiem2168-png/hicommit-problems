#include <stdio.h>
int main() {
int abs;
if (scanf("%ld %ld %d, &min_score, &abs_count") !=3){
}
   if (abs_count > 3){
     printf("FAIL_ATTENDANCE\n");
   }else if (min_score < 4.0 ){
     printf("FAIL_SUBJECT\n");
   } 
  return 0;
}