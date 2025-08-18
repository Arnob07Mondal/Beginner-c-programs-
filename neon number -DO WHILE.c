#include<stdio.h>
int main()
{
	int n,f,s=0,f1,f2,i;
	printf("\n enter the number=");
	scanf("%d",&n);
	f=n*n;
	do
	{
		f1=f%10;
		
		s=s+f1;
		f=f/10;
	}
	while(f>0);
	if(n==s)
	{
		printf("\n the number is neon number");
	}
	else
	{
		printf("\n the number is not neon number");
	}
	return 0;
}
