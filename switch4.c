#include <stdio.h>
int main(void){
    int x;
    printf("enter a integer number");
    scanf("%d",&x);
    switch(x%2){
        case 0:printf("your number is an even");
        break;
        case 1:printf("your number is a odd");
        break;
    }

    
}