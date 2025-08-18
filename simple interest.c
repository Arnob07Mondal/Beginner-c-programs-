#include<stdio.h>
#include<math.h>
int main()
{
	float p,r,i;
	int t;
	printf("\n enter the principle amt.=");
	scanf("%f",&p);
	printf("\n enter the rate =");
	scanf("%f",&r);
	printf("\n enter the time =");
	scanf("%d",&t);
	i=(p*r*t)/100;
	printf("\n the interest is = %f",i);
	return 0;
	
	
}

