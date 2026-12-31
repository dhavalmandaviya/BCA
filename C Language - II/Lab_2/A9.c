/*
Write a program to count the vowels, consonants, digits, spaces and special
characters in a given string
*/
#include<stdio.h>
void main(){
	char str[100];
	int i,v=0,c=0,d=0,s=0,sp=0;
	
	printf("Enter string:\n");
	gets(str);
	
	for(i=0;str[i]!='\0';i++){
		if((str[i]>='A' && str[i]<='Z') || (str[i]>='a' && str[i]<='z')) {
			if(str[i]=='a' ||str[i]=='A' 
			   ||str[i]=='e' ||str[i]=='E' 
			   ||str[i]=='i' ||str[i]=='I' 
			   ||str[i]=='o' ||str[i]=='O' 
			   ||str[i]=='u' ||str[i]=='U' ) {
			v++;}
			else {
				c++;
			}
		} 
		else if(str[i]>='0' && str[i]<='9') {
			d++;
		}
		else if(str[i]==' ') {
			s++;
		}
		else {
			sp++;
		}
	}
	
	printf("\nTotal vowels: %d\n",v);
	printf("Total constant: %d\n",c);
	printf("Total digits: %d\n",d);
	printf("Total space: %d\n",s);
	printf("Total special charcter: %d\n",sp);
	
}
