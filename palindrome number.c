#include<stdio.h>
int main()
{
	int n,i,r=0,p;
	printf("\n enter a number :");
	scanf("%d",&n);
	for(i=n;i>0;i=i/10)
	{
		p=i%10;
		r=r*10+p;
	}
	if(r==n)
	{
		printf("\n this is a palindrome number ");
	}
	else
	{
		printf("\n this is not a palindrome number");
	}
	return 0;
}