# include <stdio.h>
int main(void) {
    int num1, remainder, remainder2, division;
    printf("enter a number\n");
    scanf("%d", &num1);
    remainder = num1%100;
    remainder2 = remainder%10;
    division= remainder/10;
printf("the number %d %d", division, remainder2);

}