#include<stdio.h>
int main(){
    int i,j,n,temp,mid,key;
    printf("Enter the how many elements:");
    scanf("%d",&n);
    int arr[100];
    printf("Enter the Array Elements:");
    for(i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the Target:");
    scanf("%d",&key);
    int low = 0;
    int high = n - 1;
    int found=0;
    while(low <= high){
        mid = (low + high) / 2;
        while(low <= high){
            if(arr[mid] == key){
                printf("%d",mid);
                found=1;

            }
            else if(arr[mid]>=key){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
    }
    if(!found){
        printf("Elements are not found...");
    }

}