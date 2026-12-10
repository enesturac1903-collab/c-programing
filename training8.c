#include <stdio.h>
int main(void) {
    int edge1, edge2, edge3;
    printf("enter a first edge\n");
    scanf("%d", &edge1);
    printf("enter a second edge\n");
    scanf("%d", &edge2);
    printf("enter a third edge\n");
    scanf("%d", &edge3);
    if (edge1==edge2 && edge1==edge3){
        printf("the triangle: equilateral triangle");}
    else if(edge1==edge2){
        printf("the triangle: isosceles triangle");}
        else if(edge1==edge3){
        printf("the triangle: isosceles triangle");}
        else if(edge2==edge3){
        printf("the triangle: isosceles triangle");}
            else{
                printf("the triangle: a normal triangle");
            }

}