#include <stdio.h>
#include <string.h>//wap to calculate lenght of string without using libaray function
int main()
{
char s[50];
int i;
printf("enter the string: ") ;// wap to calculate a length of string usiing libaries function
gets(s);
for(i=0;s[i]!='\0';i++);
int x=strlen(s);
printf( "the lenght of string is= %d",i);
return 0;
}
