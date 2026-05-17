#include<stdio.h>
int main(){
    int i,j,n,temp;
    printf("Enter the How many Elements:");
    scanf("%d",&n);
    int arr[100];
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n-1;i++){
        int small=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[small]){
                small=j;
            }
        }
        temp=arr[i];
        arr[i]=arr[small];
        arr[small]=temp;  
    }
    for(i=0;i<n;i++){
        printf("%d\n",arr[i]);
    }
}