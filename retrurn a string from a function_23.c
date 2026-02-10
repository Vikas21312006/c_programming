#include<stdio.h>

char* display();

void main()
{
char *str;
str=display();
str[0]='Z';
printf("string is :%s",str);

}
 char* display()
 {
 static char str[]="Jenny";
//char* str="Jenny";// memory located hipa area of memory omly excess not modify
return str;
 }
