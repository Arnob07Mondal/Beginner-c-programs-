#include<stdio.h>
int main()
{
	int n,i,s=0;
	printf("\n enter the limit =");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		s=s+(i*i*i);
	}
	printf("\n the multiple no of the series=%d",s);
	return 0;
}
