#include<stdio.h>
int main(){
    int arr[]={-1,-2,0,1,2};
    int size=5;
    int positive=0,negative=0,zero=0;
    for(int i=0;i<size;i++){
        if(arr[i]>0){
            positive=positive+1;
        }if(arr[i]<0){
            negative=negative+1;
        }if(arr[i]==0){
            zero=zero+1;
}   
     }
     printf("Positive Numbers are:%d\n",positive);
      printf("Negative Numbers are:%d\n",negative);
      printf("Zeros:%d\n",zero);
      return 0;
    }