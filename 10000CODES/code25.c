#include<stdio.h>
int main(){
    int n, newElement;
    printf("enter the size of the array: ");
    scanf("%d", &n);
    int arr[n];
    printf("enter the elements of the array: ");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    printf("enter the new element to be inserted: ");
    scanf("%d", &newElement);
    for(int i=n-1; i>=0; i--){
        if(i==3){
            arr[i]=400;
        }
   }
}`