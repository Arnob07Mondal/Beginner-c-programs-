#include<stdio.h>
#include<conio.h>
int main()
{
	int i,p,count=0;
	printf("\n enter the multidigit no :");
	scanf("%d",&p);
	i=p;
	do
	{
		count++;
		i=i/10;
	}
	while(i>0);
	printf("\n the no of digit = %d",count);
	return 0;
}
	
