#include<stdio.h>
int main(){
    int perimeter,length,breath;

    printf("enter the length");
    scanf("%d",&length);

    printf("enter the breath");
    scanf("%d",&breath);

    perimeter=length*breath;

    printf("%d",perimeter);

    return 0;
}