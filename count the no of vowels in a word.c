#include<stdio.h>
int main()
{
	int p,count=0;
	char a[20];
	printf("\n enter the word in capital =");
	scanf("%s",&a);
	p=strlen(a);
	for(i=0;i<p;i++)
	{
		if(a[i]=='A'||a[i]=='E'||a[i]=='I'||a[i]=='O'||a[i]=='U')
		{
			count++;
		}
	}
	printf("\n the no of vowels=%d",count);
	rteurn 0;
}