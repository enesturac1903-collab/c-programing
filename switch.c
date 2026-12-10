#include <stdio.h>
int main(void){
    int x,y,z;
    x=3;
    y=12;
    switch (x){
    case 7: z=19;
        break;
    default:switch(y){
        case 12: z=10;
        break;
        default: z=-90;
        break;
    }
    }
    printf("%d\n",z);
















}