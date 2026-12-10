#include <stdio.h>
int main(void){
int i,j,number;
printf("enter a number");
scanf("%d",&number);
for(i=1; i<=number; i++){
    for(j=1; j<=number-i; j++){
        printf("  ");
    }


    /*for(j=1; j<=i; j++){
        printf("* ");}*/ //or
    for(j=1; j<=i*2-1; j++){
        printf("* ");
    }

    printf("\n");
}
//for reverse
for(i=number-1; i>=1; i--){
    for(j=1; j<=number-i; j++){
        printf("  ");
    }

    for(j=1; j<=i*2-1; j++){
        printf("* ");
    }
printf("\n");
}














}