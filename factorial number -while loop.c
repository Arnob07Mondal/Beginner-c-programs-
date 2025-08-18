#include<stdio.h>
int main()
{
	int n,f=1,p;
	printf("\n enter the number=");
	scanf("%d",&n);
	p=n;
	while(n>0)
	{
		f=f*n;
		n--;
	}
	printf("\n the factorial is =%d",f);
	return 0;
}
