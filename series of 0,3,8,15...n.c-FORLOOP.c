#include<stdio.h>
int main()
{
	int i,n,t,s=0;
	printf("\n enter the range=");
	scanf("%d",&n);
	printf("\n the series is =");
	for(i=1;i<=n;i=i+1)
	{
		t=(i*i)-1;
		printf("%d ,",t);
	}
	return 0;
}
