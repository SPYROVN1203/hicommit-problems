#include <stdio.h>

int main() {
  int n, i;
  scanf("%d",&n);
  if (n == 2){
    printf("YES");
    return 0;
  }
  for (i = 2; i < n; i++){
    if (n % i == 0){
      printf("NO");
      return 0;
    }
  }
  printf("YES");
  return 0;
}