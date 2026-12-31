/*
Write a menu-driven program for a 2-D array that performs: addition, subtraction
and transpose of matrices
*/
#include<stdio.h>
void main(){
	int i,j,a[100][100],b[100][100],c[100][100],m,n,ch;
	
	printf("Enter m rows:");
	scanf("%d",&m);
	
	printf("Enter n columns:");
	scanf("%d",&n);
	
	printf("Enter %d * %d elements for 1st array: \n",m,n);
	for(i=0;i<m;i++) {
		for(j=0;j<n;j++) {
			scanf("%d",&a[i][j]);
		}
	}
	
	
	do {
		printf("What you want to perform?\n1. Addition\n2.Subtraction\n3.Trasnspose\n0. Exit");
		scanf("%d",&ch);
		
		if(ch==1|| ch==2) {
			printf("Enter %d * %d elements for 2nd array: \n",m,n);
			for(i=0;i<m;i++) {
				for(j=0;j<n;j++) {
					scanf("%d",&b[i][j]);
				}
			}
			
			for(i=0;i<m;i++) {
				for(j=0;j<n;j++) {
					if(ch==1) {
						c[i][j] = a[i][j] + b[i][j];
						
					}
					else {
						c[i][j] = a[i][j] - b[i][j];
					}
				}
			}
			
			for(i=0;i<m;i++) {
				for(j=0;j<n;j++) {
					printf("%d ",c[i][j]);
				}
				printf("\n");
			}
			
			
		}
		else {
			for(i=0;i<m;i++) {
				for(j=0;j<n;j++) {
					c[i][j]=a[j][i];
				}
			}
			printf("Transpose matrix :\n");
			for(i=0;i<m;i++) {
				for(j=0;j<n;j++) {
					printf("%d ",c[i][j]);
				}
				printf("\n");
			}
		}
	}while(ch!=0);
}
