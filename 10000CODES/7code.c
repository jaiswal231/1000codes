//wap to swap two numbers using a third vairable//
#include<stdio.h>
int main(){
    int a,b,temp;
    printf("enter the value of a and b: ");
    scanf("%d%d",&a,&b);
    temp=a;
    a=b;
    b=temp;
    printf("after swapping a=%d and b=%d",a,b);
    return 0;
}