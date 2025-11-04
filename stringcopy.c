#include<stdio.h>
int main()
{
	char A[10];
	char B[10];
	int i;
	printf("Enter the string\n");
	gets(A);
	for(i=0;A[i]!='\0';i++)
	{
		B[i]=A[i];
	}
	B[i]='\0';
	printf("given string:%s\n",A);
	printf("copied string:%s\n",B);
	return 0;
}
