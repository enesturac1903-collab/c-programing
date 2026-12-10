#include <stdio.h>
int main(void){
int i,number,total;
number=0;
printf("enter a number from 1 to 10");
scanf("%d", &number);

if(number<1 || number> 10){
    printf("please enter a number from 1 to 10");
}
else for (i=1; i<=10; i++){
    total=number*i;
    printf(" %d x %d = %d\n", number,i,total);}









}
