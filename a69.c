#include<stdio.h>
int main()
{ 
 int ch;
 float radius,x,breadth,length,base,side;
 printf("1.Circle\n");
 printf("2.Rectangle\n");
 printf("3.Triangle\n");
 scanf("%d",&ch);
 switch(ch)
 {
  case 1:printf("Enter the radius:");
         scanf("%f",&radius);
         x=3.142*radius*radius;
         printf("Area of the circle is=%f",x);
         break;
  case 2:printf("Enter breadth");
         scanf("%f",&breadth);
         printf("Enter the lenght");
         scanf("%f",&length);
         x=breadth*length;
         printf("The area of the rectangle is=%f",x)
         break;
  case 3:printf("Enter the base");
         scanf("%f",&base);
         printf("Enter the side");
         scanf("%f",&side);
         x=0.5*base*side;
         printf("Area of the triangle is=%f",x);
         break;
  default:
          printf("Wrong choice");
  }
  return 0;
}