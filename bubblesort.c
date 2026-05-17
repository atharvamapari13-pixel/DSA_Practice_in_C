#include<stdio.h>
int main(){
    int i, j, n;
    int temp;
    printf("Enter the How many elements:");
    scanf("%d",&n);
    int arr[100];
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",arr[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=0; j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(i=0;i<n;i++){
        printf("Elements are:%d",arr[i]);
    }
}