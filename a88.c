#include<stdio.h>
void main()
{
 int a[20][20],b[20][20],m,n,i,j;
 printf("Enter the rows and column of matrix\n");
 scanf("%d%d",&m,&n);
 
 
 printf("Enter the elements of matrix\n");
 for(i=0;i<m;i++)
 {
  for(j=0;j<n;j++)
  {
   scanf("%d",&a[i][j]);
  }
 }
 
 
 printf("Enter the elements of matrix\n");
 for(i=0;i<n;i++)
 {
  for(j=0;j<n;j++)
  {
   printf("%d\t",a[i][j]);
  }
  }
  
  
  
  
  
  printf("Matrix transpose\n");
  for(i=0;i<n;i++)
 {
  for(j=0;j<n;j++)
  {
   b[j][i]=a[i][j];
  }
 }
 
 
 printf("The transpose of the matrix is\n");
 for(i=0;i<n;i++)
 {
  for(j=0;j<n;j++)
  {
   printf("%d\t",b[i][j]);
  }
  printf("\n");
 }
}
 