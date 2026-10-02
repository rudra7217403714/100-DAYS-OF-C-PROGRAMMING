#include<stdio.h>
#include<string.h>
void printSubstrings(char str[]){
    int n =strlen(str);
    int start,end,i;
    for(start=0;start<n;start++){
        for(end=start;end<n;end++){
            for(i=start;i<=end;i++){
                printf("%c",str[i]);
            }
        if(!(start==n-1&&end==n-1)){
            printf(",");
        }
        }
    }
    printf("\n");
}
int main(){
    char str[100];
    printf("Enter string:");
    scanf("%s",str);
    printSubstrings(str);
return 0;
}
