#include<stdio.h>
#include<string.h>
int main(){
 char str1[100];
 char str2[100];
 char temp[200];
 if(scanf("%99s",str1)!=1)return 1;
 if(scanf("%99s",str2)!=1)return 1;
 if(strlen(str1)!=strlen(str2)){
    printf("Not a Rotation\n");
    return 0;
 }
 strcpy(temp,str1);
 strcat(temp,str1);
 if(strstr(temp,str2)!=NULL)
    printf("Rotation\n");
else
    printf("Not a Rotation\n");

return 0;
}
