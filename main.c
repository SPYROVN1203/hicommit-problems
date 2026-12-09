#include <stdio.h>

int main() {
  int k, tiendien = 0;
  scanf("%d", &k);
  if (k >= 50){
    tiendien += 50*1678;
    k -= 50;
  }
  else {
    tiendien += k*1678
  }
  return 0;
}