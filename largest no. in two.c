#include<stdio.h>
int main()
{
	int a,b;
	printf("\n Entre the 1st no=");
	scanf("%d",&a);
	printf("\n Entre the 2nd no=");
	scanf("%d",&b);
	if(a>b)
	{
		printf("\n %d is the largest no",a);
		
	}
	else if(a==b)
	{
		printf("\n Both numbers are equal");
	}
	else
	{
		printf("\n %d is the largest no",b);
	}
	return 0;
}
