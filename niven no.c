#include<stdio.h>
int main()
{
	int n,i,s=0,z;
	printf("\n Enter your no=");
	scanf("%d",&n);
	for(i=n;i>0;i=i/10)
	{
		z=i%10;
		s=s+z;
	}
	if(n%s==0)
	{
		printf("\n%d is a niven no",n);
	}
	else
	{
		printf("\n this is not a niven no");
	}
	return 0;
}






















