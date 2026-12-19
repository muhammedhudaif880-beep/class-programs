#include<stdio.h>
void main()
{
float bmi,w,h;
printf("enter the hight in meters:");
scanf("%f",&h);
printf("enter the weight in kg:");
scanf("%f",&w);
bmi=w/(h*h);
printf("the body mass index:%f",bmi);
}
