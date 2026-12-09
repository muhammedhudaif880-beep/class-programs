#include<stdio.h>
int main()
{
int a[100],n,i,key,mid,low,high,flag==0;
printf("enter the number of elements:");
scanf("%d",&n);
printf("enter the elements:\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("element to be search:");
scanf("%d",&key);
low=0;
high=n-1;
while (low<=high)
{
mid=(low+high)/2;
if (key==a[mid]
{
flag=1;
break;
}
else if (key >a[mid])
{
low=mid+1;
}
else
{
high=mid-1;
if(flag==1)
{
printf("element %d found at position &d",key,mid+1);
}
printf("element %d not found")
