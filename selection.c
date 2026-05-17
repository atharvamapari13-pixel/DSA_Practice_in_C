#include<stdio.h>
int main(){
    int n,i,j,temp;
    printf("Enter how many Elements:");
    scanf("%d",&n);
    int arr[100];
    printf("Enter the Array Elements:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n-1;i++){
        int si=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[si]){
                si=j;
            }

        }
        temp=arr[i];
        arr[i]=arr[si];
        arr[si]=temp;
    }
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

}