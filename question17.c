#include<stdio.h>
int main(){
    int a,b,remainder;

    printf("enter the vale of a");
    scanf("%d",&a);

    printf("enter the value of b ");
    scanf("%d",&b);

    remainder=a%b;

    printf("%d",remainder);

    return 0;
}