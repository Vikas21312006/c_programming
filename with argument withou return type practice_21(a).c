#include<stdio.h>
void sum(int,float);
void main()
{
float x,y;
printf("Enter x and y :");
scanf("%f %f",&x,&y);
sum(x,y);


}
void sum(int a,float b)
{
//float s=0;
//s=a+b;
printf("sum=%f",a+b);
}
