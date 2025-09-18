#include<stdio.h>
int main(){
    float a,b,sum,product,div;

    printf("enter the value of a");
    scanf("%f",&a);

    printf("enter the value of b");
    scanf("%f",&b);

    sum=a+b;
    product=a*b;
    div=a/b;

    printf("%f\n %f\n %f\n",sum,product,div);

    return 0;

}