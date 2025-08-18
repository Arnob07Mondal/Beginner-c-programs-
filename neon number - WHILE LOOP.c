#include<stdio.h>
int main()
{
	int n,f,s=0,f1,f2,i;
	printf("\n enter the number=");
	scanf("%d",&n);
	f=n*n;
	while(f>0)
	{
		f1=f%10;
		
		s=f1+s;
		f=f/10;
	}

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
	
