#include <stdio.h>
int main(void){
    int num1, num2;
    printf("enter first number\n");
    scanf("%d", &num1);
    printf("enter second number\n");
    scanf("%d", &num2);
    if(num1>num2){
        printf("%d>%d", num1, num2);}
        else if(num2>num1){
            printf("%d>%d", num2, num1);}
            else{
                printf("the first number and second number are equal to each other");
            }
        
}