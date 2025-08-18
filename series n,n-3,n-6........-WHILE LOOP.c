#include<stdio.h>
int main()
{
	int n,m;
	printf("\n enter the starting point:");
	scanf("%d",&n);
	printf("the series is=\n");
	while(n>1)
	{
		printf("%d ,",n);
		n=n-3;
	}
	return 0;
}
