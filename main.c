#include <stdio.h>
#include <math.h>
int main() {
  float w, h, bmi;
  scanf("%f %f",&w,&h);
  bmi = w / ((h/100.0)*(h/100.0)); 
  if (bmi < 18.5) printf("UNDERWEIGHT");
  else if (bmi >= 18.5 && bmi < 25) printf("NORMAL");
  else if (bmi >= 25 && bmi < 30) printf("OVERWEIGHT");
  else if (bmi >= 30) printf("OBESE");
  return 0;
}