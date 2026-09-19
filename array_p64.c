#include<stdio.h>
int main(){
    long n;
    int counts[10]={0};
    int most_frequent=0,digit;
    printf("Enter the numbers:");
    scanf("%ld",&n);
    while(n>0){
       digit=n%10;
        counts[digit]++;
        n=n/10;
    }
    for(int i=0;i<10;i++){
        if(counts[i]>counts[most_frequent]){
            most_frequent=i;
        }
    }
      printf("MOST FREQUENT DIGIT:%d\n",most_frequent);
      return 0;
}