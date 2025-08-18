#include<stdio.h>
int main()
{
	int n,f=1,i;
	printf("\n enter the number=");
	scanf("%d",&n);
	i=1;
	do
	{
		f=f*i;
		i++;
	}
	while(i<=n);
	printf("\n the  factorial is=%d",f);
	return 0;
}
