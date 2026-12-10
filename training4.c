#include <stdio.h>
int main(void) {
    int num1, num2, num3, num4;
    float final, result;
    printf(" enter the first number\n");
    scanf("%d", &num1);
    printf(" enter the second number\n");
    scanf("%d", &num2);
    printf(" enter the third number\n");
    scanf("%d", &num3);
    printf(" enter the forth number\n");
    scanf("%d", &num4);
    result= num1 + num2 +num3 + num4;
    final=result/4;
    printf(" the result %f", final);
}