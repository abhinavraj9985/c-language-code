#include<stdio.h>
void main()
{
int a,b,a1;
float f1;
char m;
printf("Select the operation from the menu A for Add\n S for Subtract\n M for Multiplication\n D for Division\n");
scanf("%c",&m);
switch(m)
{
case 'A':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
a1=a+b;
printf("Sum is %d",a1);break;
case 'a':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
a1=a+b;
printf("Sum is %d",a1);break;
case 'S':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
a1=a-b;
printf("Difference is %d",a1);break;
case 's':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
a1=a-b;
printf("Difference is %d",a1);break;
case 'M':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
a1=a*b;
printf("Multipliaction is %d",a1);break;
case 'm':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
a1=a*b;
printf("Multipliaction is %d",a1);break;
case 'D':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
f1=a/b;
printf("Division is %d",a1);break;
case 'd':printf("Enter the two numbers\n");
scanf("%d\n%d",&a,&b);
f1=a/b;
printf("Division is %d",a1);break;
default:printf("invalid choice");
}
}
