#include<stdio.h>
void main()
{
  int year;
  printf("please enter your leap year");
  scanf("%d",&year);
  if(year/4==0)
  {
    printf("leap year");
  }
  else
  {
    printf("non leap year");
  }
}