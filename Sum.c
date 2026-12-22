#include<stdio.h>
void main()
{
  int no1, no2, no3, no4, sum;
  printf("Enter 4 digit: ");
  scanf("%d%d%d%d",&no1,&no2,&no3,&no4);
  sum=no1+no2+no3+no4;
  printf("%d + %d + %d + %d = %d",no1,no2,no3,no4,sum);
}