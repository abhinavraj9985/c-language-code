#include <stdio.h>
void main()
{
int n,a,b,s;
printf("Enter the number\n");
scanf("%d",&n);
a=n/100000;
b=n%10;
s=a+b;
printf("Sum of digits is: %d",s);
}

