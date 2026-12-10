#include <stdio.h>
int main(void){
int number,i,result;
printf("please enter a intager number");
scanf("%d",&number);
result=1;

if(number<0){
    printf("please enter a positive number");}

 else{
    for(i=number; i>0; i--){
    result*=i;}
 printf("%d",result);
}


















}