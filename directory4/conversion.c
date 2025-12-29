#include<stdio.h>
void main()
{
char a;
int b;
printf("Enter the alphabet\n");
scanf("%c",&a);
if((int)a>=90){
b=(int)a-32;
printf("The upper case of the entered letter is %c",(char)b);
}
else{
printf("The upper case of the entered letter is %c",a);
}
}
