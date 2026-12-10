#include <stdio.h>
int main(void){
int number, i, x;
printf("enter a intager number");
scanf("%d",&number);
for(i=1; i<=number; i++){
   
    for(x=1; x<i; x++){
        printf("#");
    }
    printf("#\n");
}











    
}