#include<stdio.h>
int main(){
     long lb,temp;
     long lc=0,place=1;
     printf("Enter a binary number:");
     scanf("%ld",&lb);
     temp=lb;
     while(temp>0){
        int rem=temp%10;
        if(rem==0){
            lc+=1*place;
        }
        place*=10;
        temp/=10;
     }
     if(lb==0) lc=1;
     printf("One's complement:%ld\n",lc);
     return 0;
    }     