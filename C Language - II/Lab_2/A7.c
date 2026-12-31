/*
Write a program to read and display an M x N matrix and find the sum of all 
elements, the sum of each row and the sum of each column.
*/
#include <stdio.h>
int main()
{
	int a[50][50],m,n,i,j,sum=0;
	
	printf("Enter m rows:");
	scanf("%d",&m);
	
	printf("Enter n columns:");
	scanf("%d",&n);
	
	printf("Enter %d * %d elements: \n",m,n);
	for(i=0;i<m;i++) {
		for(j=0;j<n;j++) {
			scanf("%d",&a[i][j]);
			sum+=a[i][j];
		}
	}
	
	printf("\nYou entered matric:\n");
	for(i=0;i<m;i++) {
		for(j=0;j<n;j++) {
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	
	printf("\nSum of all elements: %d\n",sum);
	
	for(i=0;i<m;i++) {
		sum=0;
		for(j=0;j<n;j++) {
			sum+=a[i][j];
		}
		printf("Sum of rows:%d\n",sum);
	}
	for(j=0;j<n;j++) {
		sum=0;
		for(i=0;i<m;i++) {
			sum+=a[i][j];
		}
		printf("Sum of columns:%d\n",sum);
	}
}
