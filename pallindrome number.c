#include<stdio.h>
int main()
{
	int n,i,p,r=0;
	printf("\n Enter a valid number=");
	scanf("%d",&n);
	for(i=n;i>0;i=i/10)
	{
		p=i%10;
		r=r*10+p;
	}
	if(r==n)
	{
		printf("%d is pallindrome no",n);
	}
	else
	{
		printf("%d is not palindrome no",n);
	}
	return 0;
}

