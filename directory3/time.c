#include <stdio.h>
void main()
{
int s,h,m,t;
printf("Enter the time\n ");
scanf("%d",&t);
h=t/3600;
m=(t%3600)/60;
s=t%60;
printf("%d second =",t);
printf("%d hour  %d minute  %d second",h,m,s);
}

