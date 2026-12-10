#include <stdio.h>
int main(void){
int first,second,third,i,number;
first=1;
second=1;
printf("enter a number");
scanf("%d",&number);
printf("%d\n%d\n",first,second);
for(i=1; i<=number-2; i++){
    third=first+second;
    first=second;
    second=third;
printf("%d\n",third);
}
printf("%dth element: %d",i+1, third);







}