/*
A6. Write a menu-driven program for a 1-D array that performs: insert an element at a
position, delete an element from a position, linear search and reverse the array.
*/
#include<stdio.h> 
void main() {
	int i,s,a[50],b[50],pos,m,flag=0;
	
	do{
		printf("Which Operation do you want to perform: \n 1. Insert \n 2. Delete \n 3. Search\n 4. Reverse \n 0 Exit");
		scanf("%d",&m);	
		
		switch(m){
			case 1: printf("ins logic is pending"); break;
				
			case 2: printf("del is pending"); break;
				
			case 3:
					printf("Enter array:\n");
					for(i=0;i<=5;i++) {
						scanf("%d",&a[i]);
					}
					printf("Enter element to search");
					scanf("%d",&s);
	
					for(i=0;i<=5;i++) {
						if(s==a[i]) {
							flag=1;
							break;
						}	
					}
					if(flag==1) {
						printf("Founded");
					}
					else {
						printf("Not Founded");
					}
					break;
			case 4: 
					
			
			break;
			
			default: 
					printf("Invalid output");
				}
	}while(m!=0);

}
