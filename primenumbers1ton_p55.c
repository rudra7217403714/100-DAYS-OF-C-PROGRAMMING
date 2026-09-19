#include<stdio.h>
int main(){
    int i,n,j,count=0;
    printf("Enter the n:");
    scanf("%d",&n);
    printf("Prime Numbers:");
    for(i=2;i<=n;i++){
        count=0;
        for(j=1;j<=i;j++){
        if(i%j==0){
            count++;
        }
    }
    if(count==2){
            printf("%d",i);
 }
 }
 printf("\n");   
 return 0;
}