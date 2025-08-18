#include<stdio.h>
int main()
{
	int p,i,z,s=0;
	printf("\n enter the multidigit no:");
	scanf("%d",&p);
	for(i=p;i>0;i=i/10)
	{
		z=i%10;
		s=s+z;
	}
	printf("\n the sum of digit=%d",s);
	return 0;
}
