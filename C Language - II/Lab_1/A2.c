/*
A2. Write a program to print the multiplication table of a number entered by the user,
up to a given limit, using a loop.
*/
#include <stdio.h>
void main() {
	int a,i,r,l;
	
	printf("Enter a number:-");
	scanf("%d",&a);
	
	printf("Enter a limit:-");
	scanf("%d",&l);
	
	for(i=1;i<=l;i++) {
		r=a*i;
		printf("%d * %d = %d \n",a,i,r);
	}
}
