/*
A1. Write a program to read a number and check whether it is positive, negative or
zero, and also whether it is even or odd.
*/
#include <stdio.h>
void main() {
	int a;
	
	printf("Enter a number:-");
	scanf("%d",&a);
	
	if(a>0) {
		printf("Number is Positive");
	}
	else if(a<0) {
		printf("Number is Negative");
	}
	else {
		printf("Number is Zero");
	}
	
	printf("\n");
	
	if(a%2==0) {
		printf("Number is Even");
	}
	else {
		printf("Number is Odd");
	}
}
