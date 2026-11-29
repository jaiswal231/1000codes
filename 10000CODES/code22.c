//wap to find the sum and average of array elements given by user . The array sig also given by users//
#include<stdio.h>
int main(){
    int n, sum=0, avg=0;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the array elements:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    printf("the sum is %d",sum);
    avg=sum/n;
    printf("the avg is %d",avg);
    return 0;
}