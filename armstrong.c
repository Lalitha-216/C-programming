#include<stdio.h>
#include<math.h>
int findamstrongcalculation(int);
int main()
{
	int n,res;
	scanf("%d",&n);
	res=findarmstrongcalculation(n);
	if(n==res)
	{
		printf("Given number %d is a Armstrong Number",n);
	}
	else
	{
		printf("Given number %d is a not Armstrong Number",n);
	}
	return 0;
}
int findarmstrongcalculation(int n)
{
	int digits=(int)log10(n)+1;
	int rem,sum=0;
	while(n>0)
	{
		rem=n%10;
		sum=sum+(int)pow(rem,digits);
		n=n/10;
	}
	return sum;
}

