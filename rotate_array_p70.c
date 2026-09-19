#include<stdio.h>
int main(){
    int arr[]={10,20,30,40,50};
    int n=5,k=2,rotation,i;
    for(rotation=0; rotation<k; rotation++){
        int last_element=arr[n-1];
        for(i=n-1; i>0; i--){
             arr[i]=arr[i-1];
        }    
        arr[0]=last_element;
}
printf("Rotated Array:");
for(i=0; i<n; i++){
    printf("%d",arr[i]);
}
printf("\n");
return 0;
}