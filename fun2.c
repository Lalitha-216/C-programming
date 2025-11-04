#include<stdio.h>
int add(int,int);
int subtract(int,int);
int multiply(int,int);
int divide(int,int);
int main()
{
	int x,y;
	scanf("%d%d",&x,&y);
	int sum=add(x,y);
	int diff=subtract(x,y);
	int product=multiply(x,y);
	int quotient=divide(x,y);
	printf("Addition of %d and %d is: %d\n",x,y,sum);
	printf("Difference of %d and %d is: %d\n",x,y,diff);
	printf("Product of %d and %d is: %d\n",x,y,product);
	printf("Quotient of %d and %d is: %d\n",x,y,quotient);
	
	return 0;	
}
int add(int a,int b)
{
	return a+b;
}
int subtract(int a,int b)
{
	return a-b;
}
int multiply(int a,int b)
{
	return (a*b);
	}
int divide(int a,int b)
{
	return a/b;
}
