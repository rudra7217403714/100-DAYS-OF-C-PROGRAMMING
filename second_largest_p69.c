#include<stdio.h>
int main(){
    int arr[]={10,20,30,40,50};
    int i,n=5;
    int largest=arr[0];
    int second_largest=-1;
    for(i=0;i<n;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    for(i=0; i<n; i++){
        if(arr[i]>second_largest &&arr[i]!=largest){
            second_largest=arr[i];
        }
    }
    printf("Second Largest:%d\n", second_largest);
    return 0;
}