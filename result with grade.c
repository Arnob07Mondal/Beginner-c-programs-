#include<stdio.h>
int main()
{
	int a,b,c,d,e;
	printf("\n Enter the no of beng=");
	scanf("%d",&a);
	printf("\n Enter the no of eng=");
	scanf("%d",&b);
	printf("\n Enter the no of comp=");
	scanf("%d",&c);
	d=a+b+c;
	printf("\n the sum is=%d",d);
	e=d/3;
	printf("\n the avg no is=%d",e);
	if(e>=80)
	{
		printf("\n the grade is = 'A'");
	}
	else if(e>=60&&e<80)
	{
		printf("\n the grade is = 'B'");
	}
	else if(e>=40&&e<60)
	{
		printf("\n the grade is= 'C'");
	}
	else if(e<40)
	{
		printf("\n you are 'FAIL'");
	}
	return 0;
}
