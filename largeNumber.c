#include<stdio.h>
void main()
{
  int no1, no2, no3, no4;
  printf("Enter 4 digit: \n");
  scanf("%d%d%d%d",&no1,&no2,&no3,&no4);
  if (no1>no2 && no1>no3 && no1>no4){
    printf("Large no is %d",no1);
  }
  else if (no2>no1 && no2>no3 && no2>no4){
    printf("Large no is %d",no2);
  }
  else if (no3>no1 && no3>no2 && no3>no4){
    printf("Large no is %d",no3);
  }
  else {
    printf("Large no is %d",no4);
  }  
}