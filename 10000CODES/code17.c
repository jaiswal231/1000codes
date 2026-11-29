// wap to checl whether a number is divisible by both 5 and 11//
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if (n%5==0 && n%11==0)
    printf("Divisible by both");
    else
    printf("not divisible by both");
    return 0;
    
}