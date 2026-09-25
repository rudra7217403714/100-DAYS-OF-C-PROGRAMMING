#include<stdio.h>
int main(){
    char str[100];
    int i,j;
    printf("Enter the string:");
    scanf("%s",str);
    int length=strlen(str);
    for(i=0;i<length;i++){
        for(j=i+1;j<length;j++){
            if(str[i]==str[j]&&str[i]>='a'&&str[i]<='z'){
                printf("%c\n",str[i]);
                return 0;
            }
        }
    }
    return 0;
}