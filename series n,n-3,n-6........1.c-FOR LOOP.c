#include<stdio.h>
int main()
{
	int n,i;
	printf("\n enter the range=");
	scanf("%d",&n);
	printf("\n the series is=");
	for(i=n;i>=1;i=i-3)
	{
		printf("%d,",i);
	}
return 0;
}
