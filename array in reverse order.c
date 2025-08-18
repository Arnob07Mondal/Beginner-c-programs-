
#include<stdio.h>
int main()
{
	int a[10],i,s=0;
	printf("\n enter the value into array=");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("The original array is=\n");
	for(i=0;i<10;i++)
	{
		printf("%d ",a[i]);
	}
	printf("\n the reverse array is =\n");
	for(i=9;i>=0;i--)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
