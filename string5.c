#include<stdio.h>
int main()
{
	char item[50];
	int i;
	gets(item);
	puts(item);
    int vowelCount=0,cCount=0;
	for(i=0;item[i]!='\0';i++)
	{
	   if(item[i]=='a'|| item[i]=='e' || item[i]=='i' || item[i]=='o' || item[i]=='u')
        vowelCount++;
	   else if(item[i]=='A'|| item[i]=='E' || item[i]=='I' || item[i]=='O' || item[i]=='U')
	    vowelCount++;
	  else 
	    cCount++;
	}
	printf("vowelcount is %d\n",vowelCount);
	printf("consonentcount is %d\n",cCount);
	return 0;
}
	
	 
