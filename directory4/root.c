#include<stdio.h>
#include<math.h>
void main()
{
float a,b,c,d,e,f;
printf("Enter the value of a\n");
scanf("%f",&a);
printf("Enter the value of b\n");
scanf("%f",&b);
printf("Enter the value of c\n");
scanf("%f",&c);
d=(b*b)-(4*a*c);
if(d>0){
e=(-b+sqrt(d))/(2*a);
f=(-b-sqrt(d))/(2*a);
printf("The Roots are real and unequal the roots are %f and %f",e,f);
}
else if(d==0){
e=(-b+sqrt(d))/(2*a);
f=(-b-sqrt(d))/(2*a);
printf("The Roots are real and equal the roots are %f and %f",e,f);
}
else{
float realpart=-b/(2*a);
float impart=sqrt(-d)/(2*a);
printf("The Roots are imaginary Root1 %f +i%f\n",realpart,impart);
printf("Root2 %f -i%f",realpart,impart);
}
}
