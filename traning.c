#include <stdio.h>
int main(void) {
int num,bolum,remainder,sum;
sum=0;
printf("enter a 4-digit number");
scanf("%d", &num);
//you can find 4th step
bolum= num / 1000;
sum += bolum;
remainder= num %1000;
//you can find 3th step
bolum= remainder /100;
sum += bolum;
remainder= remainder %100;
//you can find 2nd step
bolum= remainder /10;
sum += bolum;
remainder= remainder %10;
//you can find 1st step
sum += remainder;
printf("Sum is %d\n", sum);
}
