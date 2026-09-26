#include<stdio.h>
#include<string.h>
int main(){
    char str1[100];
    char str2[100];
    int count[26]={0},i;
    scanf("%s",str1);
    scanf("%s",str2);
    if(strlen(str1)!=strlen(str2)){
        printf("Not Anagrams\n");
        return 0;
    }
    for(i=0;str1[i]!='\0';i++){
     count[str1[i]-'a']++;
     count[str2[i]-'a']--;
    }
     for(i=0;i<26;i++){
        if(count[i]!=0){
            printf("Not Anagrams\n");
            return 0;
        }
     }
    printf("Anagrams\n");
    return 0; 
    }
