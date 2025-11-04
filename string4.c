#include<stdio.h>
int main()
{
	char name[50];
	int wordcount=0,i;
	gets(name);
	puts(name);
	for(i=0;name[i]!='\0';i++)
	{
		if (name[i]==' ')
		wordcount++;
	}
	printf("Total Number of Words:%d",wordcount+1);
	return 9;
}
