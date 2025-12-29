#include <stdio.h>
void main()
{
float a,b,l,p,d1,q1,r1,pp;
printf("Enter the buying price\n");
scanf("%f",&a);
printf("Enter the marker price\n");
scanf("%f",&b);
printf("Enter the discount\n");
scanf("%f",&d1);
r1=d1/100*b;
b=b-r1;
if(b>=a){
q1=b-a;
pp=q1/a*100;
printf("Seller made a profit of %f %%",pp);
}
else{
q1=a-b;
pp=q1/a*100;
printf("Seller made a loss of %f %%",pp);
}
}

