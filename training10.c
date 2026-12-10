#include <stdio.h>
int main(void) {
    int num;
    printf("enter a 4-digit number\n");
    scanf("%d", &num);
    int ab, cd;
    ab=num/100;
    cd=num%100;
    if (num==(ab + cd)*(ab + cd)){
        printf("the number name is important");}
        else{
            printf("the number is not importanr");
        }
}