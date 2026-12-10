#include <stdio.h>
int main(void){
int number,i,x,isPrime,isPrime2,n;
isPrime=1;
n=2;
printf("enter a intager number");
scanf("%d", &number);
if(number==1 || number==0){
    printf("this number is not prime number");}
else for(i=2; i<number; i++){
    if(number%i==0){
        isPrime=0;
        break;}
}
if(isPrime==0){
    printf("this is not prime number");}

else for(i=2; i<number; i++){
   isPrime2=1;
      for(x=2; x<i; x++){
        
        if(i%x==0){
            isPrime2=0;
            break;}
        }
    if(isPrime2==1){
        printf("%d\n",i);}      
} 
printf("%d",number);
}