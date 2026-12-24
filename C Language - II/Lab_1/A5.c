/*
A4. Write a program to check whether the entered number is prime or not
*/
#include<stdio.h>
void main() {
	int i,a,flag=0;
	
	printf("Enter a number:");
	scanf("%d",&a);
	
	for(i=1;i<=a;i++) {
		if(a%i==0) {
			flag=1;
			break;
		}
	}
	
	if(flag==1) {
		printf("Number is Prime");
	}
	else {
		printf("Number is not Prime");
	}
}
