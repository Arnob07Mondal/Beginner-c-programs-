#include<stdio.h>
int main()
{
	int i,n,k,m,j;
	printf("\n enter the no of line=");
	scanf("%d",&n);
	m=n;
	for(i=1;i<n;i++)
	{
		for(j=1;j<m;j++)
		{
			printf(" ");
		}
		for(k=1;k<=i;k++)
		{
			printf("*");
		}
		printf("\n");
		m--;
	}
	return 0;
}
