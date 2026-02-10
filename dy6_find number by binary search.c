# include <stdio.h>
int main()
{
int i,n,mid,low,high,key;
printf("Enter the no. of elements in array: ");
scanf("%d",&n);
int arr[n];//declaration of array
printf("Enter %d elements:\n",n);
for(i=0;i<n;i++)//for insert elements always this line same used in each case
{
printf("Element %d :",i+1);
scanf("%d",&arr[i]);
}
printf("The element of array are:\n");

for (i=0;i<n;i++)
{
printf("%d\t",arr[i]);
}
printf("Enter the element to be search:");
scanf("%d",&key);
low= 0;
high=n-1;
mid=low+high/2;
while(low<=high)
{
if(arr[mid]==key)
{
printf("Element found at index:%d",mid);
break;
}
else if (arr[mid]<key);
{
low = mid+1;
}
else
{
high=mid-1;
}
}

if(low>high)
{
printf("Element Not found");
}
return 0;
}
