/*
A3. Write a program to read N integers into a 1-D array and display their sum and
average.
*/
#include <stdio.h>
void main() {
	int a,n[100],i,sum=0,avg=0;
	
	printf("Enter n:-");
	scanf("%d",&a);
	
	printf("Enter a number:-");
	for(i=0;i<a;i++) {
		scanf("%d",&n[i]);
	}
	
	for(i=0;i<a;i++) {
		sum+=n[i];
	}
	
	avg=sum/a
	;
	printf("Sum = %d",sum);
	printf("Avg = %d",avg);
}
