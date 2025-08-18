#include<stdio.h>
int main()
{
	int a,b;
	printf("\n Entre the year=");
	scanf("%d",&a);
	b=a%4;
	if(b==0)
	{
		printf("\n %d is leap year",a);
		
	}
	else
	{
		printf("\ %d is not a leap year",a);
		
	}
	return 0;
	
}
