#include<stdio.h>
#include<conio.h>
int main()
{
	int a,b,c;
	printf("\n Enter the first numbers :");
	scanf("%d",&a);
	printf("\n Enter the second numbers :");
	scanf("%d",&b);
	printf("\n Enter the third number :");
	scanf("%d",&c);
	if(a>b&&a>c)
	{
		printf("\n %d is the largest number",a);
	}
	else if(a==b&&b==c)
	{
		printf("\n %d,%d,%d are equal",a,b,c);
	}
	else if(b>a&&b>c)
	{
		printf("\n %d is the largest number",b);
	}
	else
	{
		printf("\n %d is the largest number",c);
	}
return 0;
}
