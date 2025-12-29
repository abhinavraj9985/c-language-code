#include <stdio.h>
void main()
{
int a,b,c;
printf("Enter the first number a\n");
scanf("%d",&a);
printf("Enter the second number b\n");
scanf("%d",&b);
c=a;
a=b;
b=c;
printf("a= %d",a);
printf("b= %d",b);
}

