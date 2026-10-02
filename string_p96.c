#include<stdio.h>
#include<string.h>
int main(){
 char input[]="I Love Coding";
 int length=strlen(input);
 int i,j;
 int word_length=0;
 for(i=0;i<=length;i++){
    if(input[i]!=' '&&input[i]!='\0'){
        word_length++;
    }
    else{
    for(j=i-1;j>=i-word_length;j--){
        printf("%c",input[j]);
    }
    if(input[i]==' '){
        printf(" ");
    }
    word_length=0;
    }
 }
 printf("\n");
 return 0;
}     