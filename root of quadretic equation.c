#include<stdio.h>
#include<math.h>
int main()
{
	float c,d,e,f;
	float root1,root2;
	printf("\n Enter the 1st no =");
	scanf("%f",&c);
	printf("\n Enter the 2nd no =");
	scanf("%f",&d);
	printf("\n Enter the 3rd no =");
	scanf("%f",&e);
	f=c*c-4*d*e;
	if(f>=0)
	{
		root1=(-c+sqrt(f))/(2*d);
	    root2=(-c-sqrt(f))/(2*d);
		printf("\n value of root1 =%f and value of root2 =%f",root1,root2);
		
	}
	else if(f<0)
	{
	    printf("\n root1 and root2 is imaginary");
	}
	return 0;
}







