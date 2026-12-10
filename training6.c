#include <stdio.h>
int main(void) {
    int order1, dorder, value;
    printf("enter the number of books you ordered\n");
    scanf("%d", &order1);
    printf("enter the price of single book\n");
    scanf("%d", &value);
    int sum;
    sum=order1*value;
    if (order1>50){
        printf("you won a discount\n");
        dorder=sum-(order1*(value*20/100));
        printf("the new price %d", dorder);}
        else if(order1>25){
            printf("you won a discount\n");
            dorder=sum-(order1*(value*10/100));
            printf("the new price %d", dorder);}
            else{
                printf("the price %d", sum);
            }
}