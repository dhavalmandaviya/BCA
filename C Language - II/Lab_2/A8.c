/*
Write a program to find the length of a string and copy one string into another
without using strlen() and strcpy().
*/
#include<stdio.h>
int main() {
	char str1[100],str2[100];
	int i,len=0;
	
	printf("Enter string:\n");
	gets(str1);
	
	for(i=0;str1[i]!='\0';i++) {
		len++;
	}
	printf("Length of string: %d\n",len);
	
	for(i=0;str1[i]!='\0';i++) {
		str2[i]=str1[i];
	}
	printf("Copied string: %s\n",str2);
}
