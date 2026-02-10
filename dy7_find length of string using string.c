#include <stdio.h>
#include <string.h>
int main()
{
char str[20];
printf("enter the string: ") ;// wap to calculate a length of string usiing libaries function
gets(str);
int x=strlen(str);
printf( "enter the lenght of string is : %d",x);
return 0;
}
