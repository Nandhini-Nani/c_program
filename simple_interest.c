#include<stdio.h>

int main(){
    int p,n,r;
    printf("Enter the principal amount:");
    scanf("%d",&p);
    printf("Enter the years:");
    scanf("%d",&n);
    printf("Enter the rate of interest:");
    scanf("%d",&r);
    float SI=(p*n*r)/(100);
    printf("The simple interest is : %f",&SI);
    return 0;


}