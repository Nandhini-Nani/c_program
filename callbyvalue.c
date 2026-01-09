#include<stdio.h>
void swap(int a,int b){
    int temp;
    a=temp;
    a=b;
    b=temp;
    printf("The values after swap: %d , %d",a,b);
}

int main(){
    int x=10;
    int y=20;
    printf("The values before swap: %d , %d \n", x,y);
    swap(x,y);
return 0;


}

































