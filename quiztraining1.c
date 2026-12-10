#include <stdio.h>
int main(void) {
    int product, sum, purchase;
    product=1;
    sum=0;
    purchase=0;
    while (product>=0 || product<-1) {
        printf("enter price of product\n");
        scanf("%d", &product);
        if (product<-1 || product==0) {
            printf("you entered invalid price\n");}
            else{
        sum=sum + product;
        purchase=purchase+1;}
    }
    sum=sum+1;
    purchase=purchase-1;
    if(sum>=500) {
        printf("your total price: %d\n", sum);
        printf("number of price purchase: %d\n", purchase);
        printf("congratulations, you won a 50TL");}
        else {
        printf("have nice day\n");
        printf("your total price: %d\n", sum);
        printf("number of product purchase: %d", purchase);}

}