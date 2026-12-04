//WRITE A C PROGRAM TO ACCEPT AND DISPLAY STUDENT DETAILS (ROLL NO,NAME,BRANCH,ADDRESS)USING STRUCTURES
#include<stdio.h>

struct student
{
int rno;
char name[20],branch[5],addr[40];
};
void main()

{
struct student s1;
printf("enter  your roll no\n");
scanf("%d",&s1.rno);
printf("enter the name:\n");
scanf("%s",&s1.name);
printf("enter your branch\n");
scanf("%s",&s1.branch);
printf("enter ur adress:\n");
scanf("%s",&s1.addr);

printf("your details are \n");
printf("%d",s1.rno);
printf("\n %s",s1.name);
printf("\n %s",s1.branch);
printf("\n %d",s1.addr);

}
