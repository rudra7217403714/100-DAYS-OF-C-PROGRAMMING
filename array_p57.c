#include<stdio.h>
int main(){
    int arr[]={1,2,3,4};
    int sum=0,n=sizeof(arr[0]),i;
    for(i=0;i<n;i++){
        sum+=arr[i];
    }
    printf("Sum=%d",sum);
      return 0;
    }