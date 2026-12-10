#include <stdio.h>
int main(void) {
//number of bill=amount of electricity consumed * unit price + subscription
float firstA, finalA, firstU, finalU, firstS, finalS, E, totalA, result;
printf("enter the first amount of electricity consumed\n");
scanf("%f", &firstA);
printf("enter the first unit price\n");
scanf("%f", &firstU);
printf("enter the first subscription\n");
scanf("%f", &firstS);
printf("enter value of inflation\n");
scanf("%f", &E);
printf("enter the final amount of electricity consumed\n");
scanf("%f", &finalA);
totalA=finalA - firstA;
finalU=firstU*(1+E/100);
finalS=firstS*(1+E/100);
result=finalA * finalU + finalS;
printf("new bill to be paid %f\n", result);
}
