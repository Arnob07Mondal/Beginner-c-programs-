#include<stdio.h>
int main()
{
	int n,i,t=1;
	printf("\n enter the number=");
	scanf("%d",&n);
	i=1;
	while(i<=n)
	{
		t=(i*i)-1;
		printf("%d ",t);
		i++;
	}
	return 0;
}
