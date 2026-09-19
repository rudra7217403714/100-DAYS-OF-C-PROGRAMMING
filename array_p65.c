#include<stdio.h>
int main(){
    int arr[100],n,target,low,high,mid,found=0,found_index=-1;
    printf("how many numbers you want:");
    scanf("%d",&n);
    printf("Enter sorted numbers:%d\n",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the number you want to sort:");
    scanf("%d",&target);
    low=0;
    high=n-1;
    while(low<=high){
        mid=(low+high)/2;
        if(arr[mid]==target){
            
            found_index=mid;
            break;
        }
        else if(arr[mid]<target){
            low=mid+1;
         }
         else{
            high=mid-1;
         }
    }
    
        printf("OUTPUT IS:%d\n",found_index);
    
    return 0;
}