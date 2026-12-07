#include<stdio.h>
void main()
{
  int a, b, c;
  printf("Enter your 1st number:");
  scanf("%d",&a);
  printf("Enter your 2nd number:");
  scanf("%d",&b);
  printf("Enter your 3rd number:");
  scanf("%d",&c);
  if(a>b && a>c)
  {
    printf("%d,1st",a);
  }
  else if(b>a && b>c)
  {
    printf("%d,2nd",b);
  }
  else
  {
    printf("%d,3rd",c);
  }
}