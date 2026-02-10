#include <stdio.h>
int main()
{
float a,b,c;
char op;
printf("Enter the first number: ");
scanf("%f",&a);
printf("Enter the second number: ");
scanf("%f",&b);
fflush(stdin);
printf("Enter the operator: ");
scanf("%c",&op);

switch(op)
{
case '+': c=a+b;
printf("Addition=%f",c);
break;
case '-':c=a-b;
printf("Subtraction=%f",c);
break;
case '*':c=a*b;
printf("multiplication=%f",c);
break;
case '/':c=a/b;
printf("Division=%f",c);
break;
default:("Invalid !!");
}
return 0;
}
