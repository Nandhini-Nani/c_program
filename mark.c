#include<stdio.h>

int maain(){
    int m;
    printf("Enter the mark:");
    scanf("%d",&m);
    if(m>35){
        printf("Pass");
    }
    else{
        printf("Fail");
    }
 return 0;
}