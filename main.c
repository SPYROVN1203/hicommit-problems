#include <stdio.h>
#include <stdlib.h>

int main() {
  int n, i, a=0,b=0,c=0;
  scanf("%d",&n);
  int *arr = (int*) malloc(n*sizeof(int));
  for (i = 0; i < n; i++){
    scanf("%d",&arr[i]);
  }
  for (i = 0; i < n; i++){
    if (arr[i]>0) a++;
    else if (arr[i]<0) b++;
    else c++;
  }
  printf("%d %d %d",a,b,c);
  return 0;
}