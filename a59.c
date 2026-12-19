#include<stdio.h>
void swapval(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("bed number after swapping using call by value\n");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
void swapref(int *x,int *y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("enter the bed number of two patients \n");
scanf("%d%d",&x,&y);
printf("original patient bed assignments\n");
printf("bed1=%d\t,bed2=%d\n",x,y);
printf("\n demonstrating call by value\n");
swapval(x,y);
printf("bed number after swapping using call by reference\n");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
