#include<stdio.h>
int main(){
    float km,m,cm;

    printf("enter the km");
    scanf("%f",&km);

    cm=km*100000;
    m=km*1000;

    printf("cm value %f",cm);
    printf("m value %f",m);

    return 0;
}