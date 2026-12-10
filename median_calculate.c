#include <stdio.h>
int main (void)
{   int num1, num2, num3;
    printf("enter tree number");
    scanf("%d %d %d", &num1, &num2, &num3);
    if(num1>=num2) {
        if(num2>=num3) {
            printf("median is %d\n", num2);
        }
    }
    if(num1>=num3) {
        if(num3>=num2) {
            printf("median is %d\n", num3);
        }
    }
    if(num2>=num1) {
        if(num1>=num3) {
            printf("median is %d\n", num1);
        }
    }
    if(num2>=num3) {
        if(num3>=num1) {
            printf("median is %d\n", num3);
        }
    }
    if(num3>=num1) {
        if(num1>=num2) {
            printf("median is %d\n", num1);
        }
    }
    if(num3>=num2) {
        if(num2>=num1) {
            printf("median is %d\n", num2);
        }
    }   
}
