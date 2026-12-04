//write a c program to calculate the lengeth of a string without using built in function
#include<stdio.h>
void main()
{
char str[100];
int i=0;

printf("enetr the string:");
gets(str);
i=0;
 while(str[i]!='\0')
 {
 i++;
}
printf("number of char in ur name =%d",i);
}
