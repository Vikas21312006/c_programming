#include<stdio.h>
#include<string.h>
int main()
{
char s1[30]="vikas \n";
char s2[7]="neelam";
printf("Enter the name: ");
strcat(s1,s2);
printf("%s",s1);
}
