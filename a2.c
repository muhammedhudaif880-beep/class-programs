#include<stdio.h>
int main()
{
int a[100],n,key,i,found=0;
printf("enter the number of elements");
scanf("%d",&n);
printf("enter the element\n");
for (i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the element to be search");
scanf("%d",&key);
for (i=0;i<n,i++)
{
if(a[i]==key)
{
found=1;
break;
}
}
if (found==1)
{
printf("key %d found at position %d",&key,i+1);
}
else
{
printf("key %d is not found",key);
}
return 0;
}