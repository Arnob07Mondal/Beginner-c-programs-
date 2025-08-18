#include<stdio.h>
int main()
{
	float a,b,E;
	int n;
	printf("\n press 1 for substarction");
	printf("\n press 2 for addition");
	printf("\n press 3 for multiplication");
	printf("\n press 4 for division");
	printf("\n eneter your choice: ");
	scanf("%d",&n);
	switch(n)
	{
		    case 1:printf("\n enter two numbers for substraction: ");
		           scanf("%f%f",&a,&b);
		           E=a-b;
		           printf("\n the sum is =%f",E);
    break;
		    case 2:printf("\n enter two numbers for addition:");
		           scanf("%f%f",&a,&b);
		           E=a+b;
		           printf("\n the sum is=%f",E);
    break;
		    case 3:printf("\n enter two numbers for multiplication:");
		           scanf("%f%f",&a,&b);
		           E=a*b;
		           printf("\n the sum is=%f",E);
    break;
            case 4:printf("\n enter two numbers for division:");
                   scanf("%f%f",&a,&b);
                   E=a/b;
                   printf("\n the sum is=%f",E);
    break;               
    default:printf("\ wrong choice");
   	}
return 0;   	
}


