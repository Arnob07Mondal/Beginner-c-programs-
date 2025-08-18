#include<stdio.h>
int main()
{
	int n,i,t;
	printf("\n enter the  range=");
	scanf("%d",&n);
	printf("\n the series is=");
	for(i=1;i<=n;i++)
	{
		t=i*i;
		printf("%d,",t);
	}
return 0;
}
