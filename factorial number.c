#include<stdio.h>
int main()
{
	int n,i,t=1;
	printf("\n enter your number=");
	scanf("%d",&n);
	for(i=n;i>=1;i--)
	{
		t=t*i;
	}
	printf("\n the factorial number is=%d",t);
return 0;
}
