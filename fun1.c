#include<stdio.h>
void wish();      //function prototye
int main()
{
	printf("Before Wish Call.....\n");
	wish();        //function call
	printf("After Wish Call.....\n");
}
void wish()       //function defnition
{
	printf("Good Afternoon\n");
	displayYourName();
}
void displayYourName()
{
	printf("Lasya\n");
}

