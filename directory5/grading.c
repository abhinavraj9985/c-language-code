#include<stdio.h>
void main()
{
int m,n;
printf("Enter total mark secured by a student :");
scanf("%d",&m);
n=m/10;
switch(n)
{
case 10:printf("Secured grade is O");break;
case 9:printf("Secured grade is O");break;
case 8:printf("Secured grade is E");break;
case 7:printf("Secured grade is A");break;
case 6:printf("Secured grade is B");break;
case 5:printf("Secured grade is C");break;
case 4:printf("Secured grade is D");break;
default :printf("Secured grade is F");break;
}
}
