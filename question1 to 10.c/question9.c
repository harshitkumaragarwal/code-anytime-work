#include<stdio.h>
int main(){
    int i;
    float average,num,sum=0;

    printf("enter 5 num");
    scanf("%f",&num);

    for(i=1;i<=5;i++){
        scanf("%f",&num);

        sum+=num;
    }
    average=sum/5;
    printf("%f",average);

    return 0;

}