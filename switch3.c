#include <stdio.h>
int main(void){
int x,y;
printf("enter a two number");
scanf("%d%d",&x, &y);
char operator;
printf("enter a operator (/,*,+,-)");
scanf(" %c",&operator);
switch(operator){
    case '/':printf("%d",x/y);
    break;
    case '*':printf("%d", x*y);
    break;
    case '+':printf("%d",x+y);
    break;
    case '-':printf("%d",x-y);
    break;
    default:printf("you enterd wrong operator");
    break;
}




}