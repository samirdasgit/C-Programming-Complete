#include<stdio.h>
void main()
{
  int a;
  printf("Enter a suitable number:");
  scanf("%d",&a);
  if(a%2==0)
  {
    printf("This number is EVEN!");
  }
  else
  {
    printf("This number is ODD!");
  }
}