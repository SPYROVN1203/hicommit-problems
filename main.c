#include <stdio.h>

int main() {
  int n, s = 0;
  scanf("%d",&n);
  do{
    n /= 10;
    s += 1;
  }
  while(n>0);
  printf("%d",s);
  return 0;
}