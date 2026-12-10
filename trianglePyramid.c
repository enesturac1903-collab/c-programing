#include <stdio.h>
int main(void){
int number,i,j;
printf("enter a number");
scanf("%d",&number);
for(i=1; i<=number; i++){
    for(j=1; j<=i; j++){
        printf("%d",i);
    }
    printf("\n");
}
for(i=1; i<=number; i++){
    for(j=number; j>=i; j--){
        printf("%d",i);
    }
    printf("\n");
}















}