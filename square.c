#include <stdio.h>
int main(void){
int i,j,number;
printf("enter a intager number");
scanf("%d",&number);
for(i=1; i<=number; i++){
    for(j=1; j<=number; j++){
        if(i==1 || i==number || j==1 || j==number){
        printf("* ");}
        else {printf("  ");}

    }
    printf("\n");
}
















}