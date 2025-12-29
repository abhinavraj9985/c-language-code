#include<stdio.h>
void main()
{
int m;
printf("Enter the total marks secured by a student:");
scanf("%d",&m);
if(m<=100&&m>=90){
printf("Secured grade is O");
}
else if(m<90&&m>=80){
printf("Secured grade is E");
}
else if(m<80&&m>=70){
printf("Secured grade is A");
}
else if(m<70&&m>=60){
printf("Secured grade is B");
}
else if(m<60&&m>=50){
printf("Secured grade is C");
}
else if(m<50&&m>=40){
printf("Secured grade is D");
}
else{
printf("Secured grade is F");
}
}
