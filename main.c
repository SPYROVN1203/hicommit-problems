#include <stdio.h>

int main() {
  int n, s = 0, t;
  scanf("%d",&n);
  do{
    t = n%10;
    s += t;
    n /= 10;    
  }
  while(n>0);
  printf("%d",t);
  return 0;
}