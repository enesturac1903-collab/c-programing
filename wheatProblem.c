#include <stdio.h>
int main(void){
int i;
double wheat=1;
double sumWheat=0;
for(i=1; i<=64; i++){
    sumWheat+=wheat;
    wheat*=2;
}
printf("%20.0f",wheat);



}