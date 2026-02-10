#include<stdio.h>
#include<string.h>
struct student
{
int rollno;
char name[20];
float marks;
};

int main()
{
struct student s1=(1,"vikas",79.6);
struct student s2;
printf("enter info for s2");
scanf("%d %s %f,&s2.rollno,s2.name,s2.marks");
printf("\n info for s2");
printf("\n %d %s %f" ,s2.rollno,s2.name,s2.marks);
return 0;
}
