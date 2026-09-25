#include<stdio.h>
int main(){
    char str[100],searchChar=0;
    int i,count=0;
    printf("Enter the string:");
    scanf("%s",str);
    printf("Enter the character to count:");
    scanf(" %c",&searchChar);
    for(i=0;str[i]!='\0';i++){
    if(str[i]==searchChar){
        count++;
    }
 }
 printf("The character '%c' appears %d times\n",searchChar,count);
return 0;
}