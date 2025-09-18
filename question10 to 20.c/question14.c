#include<stdio.h>
int main(){
    float area,side1,side2;

    printf("enter the side1");
    scanf("%f",&side1);

    printf("enter the side2");
    scanf("%f",&side2);

    area=0.5*side1*side2;

    printf("thr area of triangle %f",area);

    return 0;
}