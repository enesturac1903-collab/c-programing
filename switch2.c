#include <stdio.h>
int main(void){
    int product,day;
    char *dayname;
    product=0;
    day=0;
    
    printf("enter a number of day (1-7): ");
    scanf("%d", &day);
    switch(day){
        case 7:product+=25;
        if(day==7){dayname="sunday";}
        case 6:product+=19;
        if(day==6){dayname="saturday";}
        case 5:product+=15;
        if(day==5){dayname="friday";}
        case 4:product+=10;
        if(day==4){dayname="thursday";}
        case 3:product+=7;
        if(day==3){dayname="wednesday";}
        case 2:product+=5;
        if(day==2){dayname="tuesday";}
        case 1:product+=2;
         if(day==1){dayname="monday";}
    }
printf("%s end of day the sum %d", dayname,product);


}
