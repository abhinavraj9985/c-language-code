#include <stdio.h>
int main() 
{
int maths, physics, chemistry, total, mp_total;
printf("Enter marks in Maths: ");
scanf("%d", &maths);
printf("Enter marks in Physics: ");
scanf("%d", &physics);
printf("Enter marks in Chemistry: ");
scanf("%d", &chemistry);

total = maths + physics + chemistry;
mp_total = maths + physics;

if ((maths >= 65 && physics >= 55 && chemistry >= 50 && total >= 190) || (mp_total >= 140)) {
printf("Candidate is ELIGIBLE for admission.\n");
} 
else {
printf("The candidate is not eligible for admission.\n");
}
return 0;
}
