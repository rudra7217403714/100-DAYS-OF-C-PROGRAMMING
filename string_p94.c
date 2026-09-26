#include<stdio.h>
#include<string.h>
int main(){
    char word[100];
    char longest_word[100]="";
    while(scanf("%s",word)==1){
        if(strlen(word)>strlen(longest_word)){
            strcpy(longest_word,word);
        }
    }
    printf("%s\n",longest_word);
    return 0;
}