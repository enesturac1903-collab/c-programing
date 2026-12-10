#include <stdio.h>
int main(void){
int number, i=1, smallestnumber=0, largestNumber=0;
do{
printf("%dth number",i);
scanf("%d",&number);
if(number==0)break;
if(number<smallestnumber) smallestnumber=number;
if(number>largestNumber) largestNumber=number;
i++;
}while(number!=0);
printf("smallest number: %d\n",smallestnumber);
printf("largest number: %d",largestNumber);














}