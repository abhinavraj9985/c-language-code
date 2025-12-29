#include<stdio.h>
void main()
{
int first, last, middle, num, rev_number;
printf("enter a three digit number : ");
scanf("%d", &num);
first = num/100;
middle = (num%100)/10;
last = num%10;
rev_number = last*100 + middle*10 + first;
printf("the number now becomes : %d \n", rev_number);
}
