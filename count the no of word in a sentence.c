#include<stdio.h>
int main()
{
	char sen[40];
	int l,i,count=1;
	printf("\n enter the sentence=");
	gets(sen);
	l=strlen(sen);
	for(i=0;i<l;i++)
	{
		if(sen[i]==' ')
		{
			count++;
		}
	}
	printf("\n the number of the words =%d",count);
	return 0;
}