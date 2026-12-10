#include <stdio.h>
int main(void) {
    int x,y,z;
    x=5;
    y=2;
    z=9;
    x++;
    //x=6
    ++y;//y=3
    z--;
    //z=8
    x=y++;//=3
    //y=4
    x=++y;//=5
    //y=5
    z=++x;//=6,x=6
    //z=6
    z=y--;//=5
    //y=4
    z=--y;//=3
    //z=3,y=3,x=6
    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d", z);

}