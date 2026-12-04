//WRITE A C PROGRAM to check whether the given string is palindrome or not
#include<stdio.h>
#include<string.h>

void main()


{
char s1[20],s2[20];
int i;
printf("enter your name");
gets(s1);
strcpy(s2,s1);
strrev(s1);
if (strcmp(s1,s2)==0)
printf("given is palindrome");
else
printf("not palindrome");




}
