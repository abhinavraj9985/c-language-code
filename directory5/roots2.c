#include<stdio.h>
#include<math.h>
void main()
{
float a,b,c,root1,root2;
int d;
printf("Enter the value for a,b and c");
scanf("%f""%f""%f",&a,&b,&c);
root1=(-b+sqrt(b*b-(4*a*c)))/(2*a);
root2=(-b-sqrt(b*b-(4*a*c)))/(2*a);
d=(b*b-(4*a*c));
if(d>0){
d=1;
}
switch(d){
case 1:printf("The roots are real and unequal\n");
printf("roots are %fand%f",root1,root2);break;
case 0:printf("The roots are real and equal\n");
printf("roots are %fboth",root1);break;
default :printf("The roots are imaginary\n");
printf("Root1= %f+i%f\n",-b/(2*a),sqrt(-d)/(2*a));
printf("Root1= %f+i%f\n",-b/(2*a),sqrt(-d)/(2*a));break;
}
}
