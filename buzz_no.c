#include<stdio.h>
int main()
{
	int a,b,m;
	printf("\n Entre the buzz no=");
	scanf("%d",&a);
	b=a%7;
	m=a%10;
	if(b==0||m==7)
	{ 
	   printf("\n %d is buzz no",a);
	   
	}
	else
	{
		printf("\n %d is not  buzz no",a);
	}
	return 0;
}
