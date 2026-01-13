#include<stdio.h>
int main(){
    int x, d0, d1;
    printf("Enter four digit number");
    scanf("%d",&x);
    d0 = x/100;
    d1 = x%100;
    if(d0==d1)
    printf("Success");
    else
    printf("Failure");
}