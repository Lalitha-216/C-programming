#include<stdio.h>
int findfactors(int);
int main()
{
	int n;
	scanf("%d",&n);
	int fact_count=findfactors(n);
	printf("\nFactors of given number %d is:%d",n,fact_count);
	return 0;
}
int findfactors(int m)
{
	int count=0,i;

	for(i=1;i<=m;i++)
	{
		if(m%i==0)
		{
			printf("%d ",i);
			count++;
		}
	}
	return count;
}

