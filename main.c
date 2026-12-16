#include <stdio.h>

int main() {
  int a, b, t;
  scanf("%d %d",&a,&b);
  
  if (a == 0) {
    printf("%d",b);
    return 0;
  }
  else if (b == 0) {
    printf("%d",a);
    return 0;
  }

  while (b!=0){
    t = a%b;
    a = b;
    b = t;
  }
  
  printf("%d",a);
  return 0;
}