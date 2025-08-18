#include<stdio.h>
int main()
{
	int n,i,d,r=0;
	printf("\n Enter a multidigit no=");
	scanf("%d",&n);
	for(i=n;i>0;i=i/10)
	{
		d=i%10;
		r=r*10+d;
	}
	printf("\n the reverse of the multidigit number is=%d",r);
	return 0;
}
