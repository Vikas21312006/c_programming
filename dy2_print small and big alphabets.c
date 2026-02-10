#include <stdio.h>
int main()
{
char ch;
printf("Enter the character: ");
scanf("%c",&ch);
if(ch>='A'&&ch<='Z')
{
ch=ch+32;
printf("%c",ch);
}
else if(ch>='a'&& ch<='z')
{
ch=ch-32;
printf("%c",ch);
}
else
{
printf("Invalid please try again!");
}
return 0;
}
