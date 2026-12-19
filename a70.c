#include<stdio.h>
int main()
{
 int ch;
 float num1,num2,resultant;
 printf("1.Addition\n");
 printf("2.Substraction\n");
 printf("3.Multiplication\n");
 printf("4.Division\n");
 scanf("%d",&ch);
 switch (ch)
 {
  case 1:printf("Enter num1:");
         scanf("%f",&num1);
         printf("Enter num2:");
         scanf("%f",&num2);
         resultant=num1+num2;
         printf("The Addition of two numbers are=%f",resultant);
         break;
  case 2:printf("Enter num1:");
         scanf("%f",&num1);
         printf("Enter num2:");
         scanf("%f",&num2);
         resultant=num1-num2;
         printf("The substraction of the two numbers are=%f",resultant);
         break;
  case 3:printf("Enter num1:");
         scanf("%f",&num1);
         printf("Enter num2:");
         scanf("%f",&num2);
         resultant=num1*num2;
         printf("The multiplication of two numbers is=%f",resultant);
         break;
  case 4:printf("Enter num1:");
         scanf("%f",&num1);
         printf("Enter num2:");
         scanf("%f",&num2);
         resultant=num1/num2;
         printf("The division of two numbers are=%f",resultant);
         break;
  default:
        printf("Wrong choice");
        break;
       }
 }
