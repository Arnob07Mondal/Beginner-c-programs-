#include<stdio.h>
int main()
{
	int n,i,t=1;
	printf("\n enter the number=");
	scanf("%d",&n);
	i=1;
	do
	{
		t=(i*i)-1;
		printf("%d ",t);
		i++;
	}
	while(i<=n);
	return 0;
}
