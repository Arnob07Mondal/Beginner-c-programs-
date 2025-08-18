#include<stdio.h>
int main ()
{
	int n,i,r=0,d;
	printf("\n enter the number:");
	scanf("%d",&n);
	i=n;
	do
	{
		d=i%10;
		r=r*10+d;
		i=i/10;
	}
	while(i>0);
	printf("\n the reverse no of the no=%d",n);
	return 0;
}
