#include<stdio.h>
int main(){
    int n,r=0,remainder,ogn;
    printf("Enter an integer:");
    scanf("%d",&n);
    ogn=n;
    while(n!=0){
        remainder=n%10;
        r=r+(remainder*remainder*remainder);
        n/=10;
    }
    if(ogn==r){
        printf("%d is a armstrong\n",ogn);
        }else{
             printf("%d is not a armstrong\n",ogn);

        }
        return 0;
}