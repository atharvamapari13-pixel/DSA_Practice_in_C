#include<stdio.h>
int main(){
    int p1[10],p2[10],sum[100];
    int n1,n2,i,max;
    printf("Enter the highest degree of polynomial:");
    scanf("%d",&n1);
    printf("Enter the First polynomial:");
    for(i=0;i<n1;i++){
        scanf("%d",&p1[i]);
        
    }
    printf("Enter the highest degree of polynomial:");
    scanf("%d",&n2);
    printf("Enter the Second polynomial:");
    for(i=0;i<n2;i++){
        scanf("%d",&p2[i]);
        
    }
    max=(n1>n2) ? n1:n2;
    for(i=0;i<max;i++){
        sum[i]=p1[i]+p2[i];
    }
    printf("Results:");
    for(i=max;i>=0;i--){
        printf("%dx^%d",sum[i] , i);
        if(i != 0) printf("+ ");
    }
    return 0;


}