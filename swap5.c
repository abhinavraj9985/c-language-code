#include<stdio.h>
void main()
{
int a,b;
printf("enter a : ");
scanf("%d", &a);
printf("enter b : ");
scanf("%d", &b);
//before swapping
printf("Before swapping a=%d, b=%d \n", a, b);
a = a + b - (b=a);
//after swapping
printf("After swapping a=%d, b=%d \n", a, b);
}
