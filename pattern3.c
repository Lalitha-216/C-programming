#include<stdio.h>
int main()
{
	int i,j;
	
	for(i=1;i<=13;i++)                      //rows
	{
		for(j=1;j<=i;j++)               //columns
		{
			printf("%d ",j);
		}
		printf("\n");
	}
	
}
