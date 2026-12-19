#include<stdio.h>
struct participant
{
char name[50];
int id;
float marks;
};
void main()
{
struct participant p[50];
int n, i;
float sum=0,avg;
printf("enter the number of participants:");
scanf("%d",&n);
for (i=0;i<n;i++)
{
printf("\n enter the detials of participants%d\n",i+1);
printf("enter name:");
scanf("%s",p[i].name);
printf("enrollment ID:");
scanf("%d",&p[i].id);
printf("enter exam score:");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("\n batch avg score=%0.2f\n",avg);
printf("\nparticipants eligible for distinction:\n");
printf("name\t\t enrollment ID\t score\n");
for (i=0;i<n;i++)
{
if(p[i].marks>avg)
{
printf("%s\t\t%d\t\t%0.2f\n",p[i].name,p[i].id,p[i].marks);
}
}
}

