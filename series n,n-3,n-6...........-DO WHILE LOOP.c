#include<stdio.h>
int main()
{
	int n,m;
	printf("\n enter the starting point :");
	scanf("%d",&n);
	printf("\n the series is =");
	do
	{
		printf("%d,",n);
		n=n-3;
	}
	while(n>=1);
	return 0;
}
