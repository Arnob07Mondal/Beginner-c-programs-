#include<stdio.h>
int main()
{
	int n,m,i,s1=0,s2=0;
	printf("\n enter two numbers=");
	scanf("%d %d",&n,&m);
	for(i=1;i<n;i++)
	{
		if(n%i==0)
		{
			s1=s1+i;
		}
	}
	for(i=1;i<m;i++)
	{
		if(m%i==0)
		{
			s2=s2+i;
		}
	}
	if(s1==m && s2==n)
	{
		printf("%d and %d are amecable number",n,m);
	}
	else
	{
		printf("%d and %d are not amecable number",n,m);
	}
	return 0;
}
