#include<stdio.h>
int main(){
    int num,square,cube;

    printf("enter the number num");
    scanf("%d\n",&num);

    square=num*num;
    cube=num*num*num;

    printf("the square of number %d\n",square);
    printf("the cube of number %d\n",cube);

    return 0;
}