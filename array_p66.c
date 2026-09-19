#include<stdio.h>
int main(){
    int arr[10]={1,2,4,5,6};
    int n=5,target=3;
    int i=n-1;
    while(i>=0&&arr[i]>target){
        arr[i+1]=arr[i];
        i--;
    }
    arr[i+1]=target;
    n++;
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
    return 0;
}