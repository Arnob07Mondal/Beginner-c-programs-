#include<stdio.h>
#include<conio.h>
void main()
{
	int i,j,n;
	printf("enter number of line ");
	scanf("%d",&n);
	printf("\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<=i;j++)
		{
			printf("*");
		}
		printf("\n");
	}
	getch();
}
