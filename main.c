#include <stdio.h>

int main() {
  int d,m,y;
  scanf("%d %d %d",&d,&m,&y);
  if (m >= 1 && m <= 12 || d < 1){
    printf("INVALID");
    return 0;
  }
  if (y%400==0 || y%4==0 && y%100!=0){
    if (m == 2){
      if (d>29){
        printf("INVALID");
        return 0;
      }
    }
  }
  else{
    if (m == 2){
      if (d>28){
        printf("INVALID");
        return 0;
      }
    }
  }
  if (m==1||m==3||m==5||m==7||m==8||m==10||m==12){//1, 3, 5, 7, 8, 10, 12
    if (d>31){
      printf("INVALID");
      return 0;
    }
  }
  else if (m!=2){
    if (d>30){
      printf("INVALID");
      return 0;
    }
  }
  printf("VALID");
  return 0;
}