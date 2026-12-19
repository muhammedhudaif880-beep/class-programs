#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
 char str1[20],str2[20];
 int len1,len2,i;
 printf("Enter string1\n");
 scanf("%s",str1);
 len1=strlen(str1);
 len2=strlen(str2);
 printf("String1=%d\n",len1);
 printf("String2=%d\n",len2);
 if(len1!=len2)
 {
  printf("Strings are different\n");
 }
 else
 {
  for(i=0;str1[i]!='\0';i++)
  {
   if(str1[i]!=str2[i])
   {
    printf("Strings are different\n");
    exit(0);
   }
  }
  printf("Strings are same\n");
 }
 return 0;
}
   
