#include <stdio.h>
int main(void) {
    int num1, num2;
    printf("enter a first number\n");
    scanf("%d", &num1);
    printf("enter a second number\n");
    scanf("%d", &num2);
    int pow;
    pow=1;
    while (pow<num2) {
        num1=num1*num1;
        pow=pow+1;
    }
    printf("your result %d", num1);
}