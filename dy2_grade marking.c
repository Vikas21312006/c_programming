#include <stdio.h>
int main()
{
int a;
printf("Enter the marks obtain: ");
scanf("%d",&a);
switch(a)
{
case(a>=90);
printf("Grade 'A'");
break;
case 2:(a<90 && a>=80);
printf("Grade 'B'");
break;
case 3:(a<80 && a>=70);
printf("Grade 'C'");
break;
case 4:(a<70 && a>=60);
printf("Grade 'D'");
break;
case 5:(a<60);
printf("Grade 'E'");
default:printf("Invalid !!");
}
return 0;
}
