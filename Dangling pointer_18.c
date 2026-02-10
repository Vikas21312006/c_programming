#include<stdio.h>
#include<stdlib.h>
int main()
{
int  *ptr =(int*)malloc(sizeof(int));
*ptr=0;
printf("%d\n",*ptr);
free(ptr);
ptr=NULL;
printf("%d",*ptr);
return 0;
}
