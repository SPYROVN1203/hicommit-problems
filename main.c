#include <stdio.h>

int main() {
  int n, i=1, s=1;
  scanf("%d",&n);
  while(i<=n){
    s*=i;
    i++;
  }
  printf("%d",s);
  return 0;
}