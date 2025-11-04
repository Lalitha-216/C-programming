#include<stdio.h>
int factorial(int);
int main()
{
	int n,fact;
	scanf("%d",&n);
	fact=factorial(n);
	printf("Factorial of %d is %d\n",n,fact);
	return 0;
}
int factorial(int n)
{
	int f=1,i;
	for(i=n;i>2;i--)
	{
		f=f*i;
	}
	return f;
}
