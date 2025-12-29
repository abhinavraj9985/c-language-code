#include<stdio.h>
void main()
{
char a;
int b;
printf("Enter an alphabet\n");
scanf("%c",&a);
if((int)a>=65&&(int)a<=90 || (int)a>=97&&(int)a<=122){
if((int)a==65 || (int)a==97 || (int)a==69 || (int)a==101 || (int)a==73 || (int)a==105 || (int)a==79 || (int)a==111 || (int)a==85 || (int)a==117){
printf("The entered character %c is a vowel",a);
}
else{
printf("The entered character %c is a consonant",a);
}
}
else{
printf("The entered character %c is not an aplhabet",a);
}
}
