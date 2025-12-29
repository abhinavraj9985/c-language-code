#include <stdio.h>
int main() {
int n1, n2, n3;
printf("Enter first side: ");
scanf("%d", &n1);
printf("Enter second side: ");
scanf("%d", &n2);
printf("Enter third side: ");
scanf("%d", &n3);

if (n1 + n2 > n3 && n1 + n3 > n2 && n2 + n3 > n1) {
if (n1 == n2 && n2 == n3) {
printf("The triangle is EQUILATERAL.\n");
} 
else if (n1 == n2 || n2 == n3 || n1 == n3) {
printf("The triangle is ISOSCELES.\n");
} 
else {
printf("The triangle is SCALENE.\n");
} 
} else {
printf("The given sides do NOT form a valid triangle.\n");
}
return 0;
}
