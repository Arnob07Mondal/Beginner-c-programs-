#include<stdio.h>
int main()
{
	int a[10],i,s=0,p=0,D=0;
	printf("\n enter the value into array=");
	for(i=0;i<10;i++)
	{
		scanf("%d",&a[i]);
	
		s=a[i]%2;
	     if(s==0)
	     {
		     p=p+a[i];
	     }
	else
	{
		D=D+a[i];
	}
    }
printf("\n the sum of even numbers is=%d",p);
printf("\n the sum of odd numbers is=%d",D);
return 0;
}

