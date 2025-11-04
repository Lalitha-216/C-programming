#include<stdio.h>
int main()
{
	char item[20];
	int i;
	printf("Enter the item name\n");
	scanf("%s",item);
    int uCount=0,lCount=0,dCount=0,sCount=0;
	for(i=0;item[i]!='\0';i++)
	{
	   if(item[i]>='A' && item[i]<='Z')
	     uCount++;
	   else if(item[i]>='a' && item[i]<='z')
	     lCount++;
	     else if(item[i]>='0' && item[i]<='9')
	     dCount++;
	     else
	      sCount++;
	}
	printf("No of upper case characters:%d\n",uCount);
	printf("No of lower case characters:%d\n",lCount);
	printf("No of digits:%d\n",dCount);
	printf("No of symbol:%d\n",sCount);
	

	return 0;
}
