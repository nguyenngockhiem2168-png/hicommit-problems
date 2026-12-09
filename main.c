#include <stdio.h>
int main() {
 int k;
  long long tiendien = 0;
  scanf("%d",&k);
  if (k >= 50){
    tiendien +=50*1678;
    k-=50;
    }
else{
    tiendien += k*1734;
   k = 0;
}
   if (k >= 100){
    tiendien +=100*2014;
    k-=100;
   }
  else{
    tiendien += k*2014;
   k = 0;
  }
   if (k >= 100){
    tiendien +=100*2536;
    k-=100;
   }
   else{
    tiendien += k*2536;
   k = 0;
  }
   if (k >= 100){
    tiendien +=100*2834;
    k-=100;
   }
   else{
    tiendien += k*2834;
   k = 0;
  }
    if (k >= 400){
    tiendien +=400*2927;
    k-=400;
   }
  else{
    tiendien += k*2927;
   k = 0;
  }
  return 0;
}