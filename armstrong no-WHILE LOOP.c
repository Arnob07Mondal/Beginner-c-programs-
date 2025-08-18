#include<stdio.h>
int main()
{
	int n,p,f,s=0;
	printf("\n enter your number=");
	scanf("%d",&n);
	p=n;
	while(n>0)
	{
		f=n%10;
		s=s+(f*f*f);
		n=n/10;
	}
	if(s==p)
	{
		printf("\n %d is a armstrong number",p);
	}
	else
	{
		printf("\n %d is not a armstrong no",p);
	}
return 0;	
}
