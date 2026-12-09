#include <stdio.h>

int main() {
  double d, tien=0;
  scanf("%lf", &d);
  if (d <= 1){
    tien = d*15000;
  }
  if (d > 1 && d <= 5){
    tien = 1 * 15000 + (d − 1) * 13000;
  }
  if (d > 5){
    tien = 1 * 15000 + 4 * 13000 + (d − 5) * 11000;
  }
  printf("%d", (int)tien);
  return 0;
}