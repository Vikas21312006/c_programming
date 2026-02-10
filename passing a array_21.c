#include<stdio.h>
int avg(int[],int);
int main()
{
int marks[5]={10,15,20,25,45},size,average;
size=sizeof(marks)/sizeof(marks[0]);
average=avg(marks,size);
printf("average=%d\n",average);
}

int avg(int marks1[],int size)
{
int i,sum=0,average=0;
for(i=0;i<size;i++)
{
sum=sum+marks1[i];
} 
average=sum/size;
printf("inside main size of array is(in bytes):%d\n",sizeof(marks1));

return average;
return 0; 
}


