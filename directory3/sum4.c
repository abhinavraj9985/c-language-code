#include <stdio.h>
void main()
{
int n,a,b,c,q,s;
printf("Enter the number\n");
scanf("%d",&n);
a=n/100;
q=n/10;
b=q%10;
c=n%10;
s=a+b+c;
printf("Sum of digits is: %d",s);
}
