#include<stdio.h>

int binary(int arr[], int l, int r, int key){

    while(l <= r){
        int mid = (l + r) / 2;

        if(arr[mid] == key){
            return mid;
        }

        if(arr[mid] < key){
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }

    return -1;
}

int linear(int arr[], int n, int key){

    for(int i=0; i<n; i++){
        if(arr[i] == key){
            return i;
        }
    }

    return -1;
}

int main(){

    int n,i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter elements: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    int s;
    printf("Enter element to search: ");
    scanf("%d",&s);

    int sorted = 1;

    for(i=0;i<n-1;i++){
        if(arr[i] > arr[i+1]){
            sorted = 0;
            break;
        }
    }

    int result;

    if(sorted){
        printf("Array is sorted → Using Binary Search\n");
        result = binary(arr,0,n-1,s);
    }
    else{
        printf("Array is not sorted → Using Linear Search\n");
        result = linear(arr,n,s);
    }

    if(result == -1){
        printf("Element not found");
    }
    else{
        printf("Element found at index: %d", result);
    }

    return 0;
}