#include<stdio.h>
void main()
{
int n_10,n_20,n_50,n_100,total_amt;
printf("enter the no of 10rs notes");
scanf("%d",&n_10);
printf("enter the no of 20rs notes");
scanf("%d",&n_20);
printf("enter the no of 50rs notes");
scanf("%d",&n_50);
printf("enter the no of 100rs notes");
scanf("%d",&n_100);
total_amt=n_10*10+n_20*20+n_50*50+n_100*100;
printf("the total amt hudaif saved in his piggy bank%d",total_amt);
}
