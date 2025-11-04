#include<stdio.h>
int main()
{
	char A[10];
	char B[10];
	int i,j;
	printf("Enter the string\n");
	gets(A);
	for(i=10-1;A[i]!='\0';i--)
	{
		B[j]=A[i];
		j++;
	}
	B[j]='\0';
	printf("given string:%s\n",A);
	printf("reverse string:%s\n",B);
	return 0;
}
