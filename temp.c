#include<stdio.h>
int main()
{
	int temp;
	printf("enter a temp value\n");
	scanf("%d",&temp);
	
	if (temp<0)
	{
	  printf("freezing weather");
    }
	else if(temp>=0 && temp<=10)
	{
	   printf("very cold weather");
    }
	else if(temp>10 && temp<=20)
	{
	    printf("cold weather");
	}
    else if(temp>20 && temp<=30)
    {
    	printf("normal temperature");
	}
	else if(temp>30 && temp<=40)
    {
    	printf("its hot");
	}
	else
	{
		printf("Its very Hot");
	}
	return 0;
}
