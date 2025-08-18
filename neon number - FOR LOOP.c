#include<stdio.h>
int main()
{
	int n,f,s=0,f1,f2,i;
	printf("\n enter the number=");
	scanf("%d",&n);
	f=n*n;
	for(i=f;i>0;i=i/10)
	{
		f1=i%10;
		s=s+f1;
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
