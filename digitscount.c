#include<stdio.h>
int finddigitscount(n);
int finddigitscount(int n)
{
	int digits=0;
	while(n>0)
	{
		int rem=n%10;
		digits++;
		n=n/10;
	}
	return digits;
}
int main()
{
	int n;
	scanf("%d",&n);
	int count=finddigitscount(n);
	printf("No of Digits of the given number %d is: %d",n,count);
	return 0;
}
