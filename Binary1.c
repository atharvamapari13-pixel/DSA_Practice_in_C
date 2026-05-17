#include<stdio.h>
int main(){
    int i,n,mid,end,st=0;
    printf("Enter the How many Elements:");
    scanf("%d",&n);
    int arr[100];
    printf("Enter the Elements one by one in Asc or dis order:");
    for(i=0;i<=n;i++){
        scanf("%d",arr[i]);
    }
    int tar;
    printf("Enter the Targeted node:");
    scanf("%d",&tar);
    end=n-1;
    while(st<=end){
        mid=st+end/2;
        if(tar>arr[mid]){
            st=mid+1;
        }
        else if (tar<arr[mid]){
            end=mid-1;
        }
        else{
            printf("Elements is:%d",mid);
        }
    }
    printf("Element not found\n");
    return 0;

}