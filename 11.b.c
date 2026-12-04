//write a c program to address ur
#include<stdio.h>
union details

{
char n[50],hadd[100],hosadd[110],cty[30],st[30];
}a;
void main()
{


printf("enter your name");
scanf("%s",&a.n);

 printf("enter your hostel address");
 scanf("%s",&a.hosadd);
 printf("enter your city");
 scanf("%s",&a.cty);
 printf("enter your state");
 scanf("%s",&a.st);
 printf("enter your home address");
 scanf("%s",&a.hadd);
 printf("your address %s",a.hadd);
}
