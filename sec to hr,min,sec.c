#include<stdio.h>
#include<math.h>
int main()
{
	int sec=0,min=0,hr=0,a;
	printf("\n Enter the second = ");
	scanf("%d",&a);
	sec=a%60;
	min=a/60;
	if(min>=60)
	{
		min=min%60;
		hr=min/60;
	}
	printf("\n %d hr %d min %d sec",hr,min,sec);
	return 0;
	
}
