#include<stdio.h>
int main()
{
	int n,i,s=0,z;
	printf("\n enter your no=");
	scanf("%d",&n);
	for(i=n;i>0;i=i/10)
	{
		z=i%10;
		s=s+(z*z*z);
	}
	if(s==n)
	{
		printf("\n this is a armstrong no");
	}
	else
	{
		printf("\n this is not a armstrong no");
	}
	return 0;
	
}
