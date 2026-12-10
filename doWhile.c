#include <stdio.h>
int main(void){
int i;
float examGrade,sumGrade;
examGrade=0;
sumGrade=0;
i=1;
do{
   printf("%dth exam grade",i);
   scanf("%f",&examGrade);
   
   if(examGrade==0){
    break;}
    
   if(examGrade<0){
    printf("please enter a positive number");
    continue;}
    sumGrade+=examGrade;
    i++;
    }while(examGrade!=0); 
printf("%f\n",sumGrade);
if((i-1)==0){
    printf("average=0");}
else printf("average garde %f",sumGrade/(i-1));

}