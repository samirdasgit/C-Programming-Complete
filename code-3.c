#include<stdio.h>
void main()
{
  int a, b, c;
  printf("Enter first number :");
  scanf("%d",&a);
  printf("Enter second number :");
  scanf("%d",&b);
  if(a>b)
  {
    c=a-b;
  }
  else 
  {
    c=b-a;
  }
  printf("%d",c);
}