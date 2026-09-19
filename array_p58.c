#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int size=9;
    int min=arr[0];
    int max=arr[0];
    for(int i=1;i<size;i++){
        if(arr[i]<min){
            min=arr[i];
            }
             if(arr[i]>max){
            max=arr[i];
             }
            }
printf("Smallest:%d\n",min);
printf("Largest:%d\n",max);
return 0;
}