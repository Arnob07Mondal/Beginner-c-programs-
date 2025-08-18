#include<stdio.h>
int main()
{
  int n,i;
  float s=0;
  printf("\n enter the limit:");
  scanf("%d",&n);
  for(i=1;i<=n;i++)
  {
	s=s+1/i;
  }
  printf("\n the sum of the series=%f",s);
return 0;
}
