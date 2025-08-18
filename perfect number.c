#include<stdio.h>
#include<stdio.h>
int main()
{
	int n,i,s=0;
	printf("\nEnter a valid number=");
	scanf("%d",&n);
	for(i=1;i<n;i++)
	{
		if(n%i==0)
		{
			s=s+i;
		}
	}
	if(s==n)
	{
		printf("\n %d is perfect number",n);
	}
	else
	{
		printf("\n entered number is not perfect");
	}
	return 0;
}
