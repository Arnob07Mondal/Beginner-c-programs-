#include<stdio.h>
int main()
{
	int a[5],b[4],i,c[9],k=0;
	printf("\n enter the value into first array= ");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n enter the value into second array=");
	for(i=0;i<4;i++)
	{
		scanf("%d",&b[i]);
	}
	k=0;
	for(i=0;i<5;i++)
	{
		c[k]=a[i];
		k++;
	}
	for(i=0;i<4;i++)
	{
		c[k]=b[i];
		k++;
	}
	printf("\n the final array is=");
	for(i=0;i<k;i++)
	{
		printf("%d ",c[i]);
	}
	return 0;
}
