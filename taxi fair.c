#include<stdio.h>
int main()
{
	int a,charge;
	printf("\n Enter the distance=");
	scanf("%d",&a);
	//b=50;
	if(a<=50)
	{
		charge=50;
	}
	else if(a>=5 && a<=10)
	{
		charge=50+(a-5)*5;
	}
	else if(a>10 && a<=20)
	{
		charge=50+(5*5)+(a-10)*7;
	}
	else if(a>20)
	{
		charge=50+(5*5)+(10*7)+(a-20)*10;
	}
	printf("\n The fair charge is=%d",charge);
	return 0;
}
