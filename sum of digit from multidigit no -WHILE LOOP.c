#include<stdio.h>
int main()
{
	int n,p,f,s=0;
	printf("\n Enter a multidigit no=");
	scanf("%d",&n);
	p=n;
	while(n>0)
	{
		f=n%10;
		s=s+f;
		n=n/10;
	}
	printf("\n The sum of multidigit no is=%d",s);
	return 0;
}
