#include<stdio.h>
int findfactors(int);
int main()
{
	int n;
	scanf("%d",&n);
	int fact_count=findfactors(n);
	printf("\nFactors of given number %d is:%d\n",n,fact_count);
	if(fact_count==2)
	{
		printf("Given number %d is a prime number",n);
	}
	else
	{
		printf("Given number %d is not a prime number",n);
	}
	return 0;
}
int findfactors(int m)
{
	int count=2,i;
	printf("1 ");
	for(i=2;i<=m/2;i++)
	{
		if(m%i==0)
		{
			printf("%d ",i);
			count++;
		}
	}
	return count;
}

