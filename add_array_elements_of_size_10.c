#include<stdio.h>
int main()
{
	int a[10],i,s=0;
	printf("\n enter the value into array=");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
		s=s+a[i];
	}
	printf("\n the sum of array elements=%d",s);
	return 0;
}
