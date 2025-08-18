#include<stdio.h>
int main()
{
	int n,len,bre,r;
	float A;
	printf("\n press 1 for Area of rectangle");
	printf("\n press 2 for area of circle");
	printf("\n Enter your choice=");
	scanf("%d",&n);
	switch(n)
	{
	case 1:printf("\nEnter length and breath:");
	      scanf("%d%d",&len,&bre);
	      A=len*bre;
	      printf("\n The area of rectangle=%f",A);
          break;
	case 2:printf("\n Enter the radius:");
		  scanf("%d",&r);
	      A=3.14*r*r;
 	      printf("\n The area of circle=%f",A);
	      break;
   default:printf("\n wrong choice");
    }
return 0;
}

