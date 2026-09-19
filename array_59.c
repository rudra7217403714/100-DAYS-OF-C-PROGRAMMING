#include<stdio.h>
int main(){
    int arr[]={2,3,4,5,6,7,8,9};
    int size=sizeof(arr)/sizeof(arr[0]);
    int even=0,odd=0;
    for(int i=0;i<size;i++){
        if(arr[i]%2==0){
            even++;
        }else{
            odd++;
        }
        }
    printf("Even numbers are:%d\n",even);
    printf("Odd numbers are:%d\n",odd);
    return 0;
}