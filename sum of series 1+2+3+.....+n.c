#include<stdio.h>
int main()
{
	int n,s=0,i;
	printf("\n enter the limit=");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		s=s+i;
	}
	printf("\n the sum of the series =%d",s);
return 0;
}
