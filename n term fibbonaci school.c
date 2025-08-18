#include<stdio.h>
#include<conio.h>
void main()
{
	int a=0,b=1,c,i=2,n;
	printf("enter positive numbers of terms:");
	scanf("%d",&n);
	if(n==1)
	{
		printf("\n%d",a);
	}
	else if(n==2)
	{
		printf("\n%d\t%d",a,b);
	}
	else if(n>2)
	{
		printf("\n%d\t%d",a,b);
		while(i<n)
		{
			c=a+b;
			a=b;
			b=c;
			i=i+1;
			printf("\t%d",c);
		}
	}
	else
	{
		printf("\n entered number is invalid");
	}
	getch();
}
