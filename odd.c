#include <stdio.h>
int main(){
int num;
printf("Enter a number: ");
scanf("%d", &num);
if (num % 2 == 0){
printf("%d is EVEN number \n", num);
} else {
printf("%d is ODD number \n", num);
}
return 0;
}
