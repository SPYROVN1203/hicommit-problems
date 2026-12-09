#include <stdio.h>

int main() {
  double w, h, bmi;
  scanf("%lf %lf",&w,&h);
  bmi = w / ((h/100.0)*(h/100.0)); 
  if (bmi < 18.5) printf("UNDERWEIGHT");
  if (bmi >= 18.5 && bmi < 24.999999999999996) printf("NORMAL");
  if (bmi >= 24.999999999999996 && bmi < 30) printf("OVERWEIGHT");
  if (bmi >= 30) printf("OBESE");
  return 0;
}