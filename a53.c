#include<stdio.h>
#include<string.h>
int main()
{
int i=0,j=0,limt,len;
char fname[1000],iname[1000],name[1000];
printf("enter the firstname:");
scanf("%s",fname);
printf("enter the initialname:");
scanf("%s",iname);
printf("enter the limit:");
scanf("%d",&limt);
while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
fname[i]=' ';
i++;
while(iname[j]!='\0')
{
name[j]=iname[j];
j++;
i++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}
printf("combined name%s:",name);
printf("the length of the name%d\n",len);
if (len<=limt)
{
printf("name fits to the wrist band");
}
else
{
printf("\ndoesn't fit");
}
}
