#include <stdio.h>
int main(void) {
    int angle1, angle2, angle3;
    printf("enter the first angle\n");
    scanf("%d", &angle1);
    printf("enter the second angle\n");
    scanf("%d", &angle2);
    printf("enter the third angle\n");
    scanf("%d", &angle3);
    int sum;
    sum= angle1+angle2+angle3;
    if(sum!=180){
        printf("it is not a triangle");}
        else if(angle1==90 || angle2==90 || angle3==90){
            printf("it is a right-angled triangle");}
            else if(angle1>=90 || angle2>=90 || angle3>=90){
                printf("it is a obstuse triangle");}
                else{
                    printf("it is a acute triangle"); }
                }