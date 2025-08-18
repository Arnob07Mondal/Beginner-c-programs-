#include<stdio.h>
int main()
{
	int n,i,count=0;
	printf("\n enter the multidigit no:");
	scanf("%d",&n);
	for(i=n;i>0;i=i/10)
	{
		count++;
	}
	printf("\n the no of digit=%d",count);
	return 0;
}
