#include <stdio.h>
int main(){
     char ch;
     printf("Enter a character:");
     scanf("%c",&ch);

     if(ch=='a'||ch=='b'||ch=='c'||ch=='d'||ch=='e'||ch=='f'||ch=='g'||ch=='h'||ch=='i'||ch=='j'||ch=='k'||ch=='l'||ch=='m'||ch=='n'||ch=='o'||ch=='p'||ch=='q'||ch=='r'||ch=='s'||ch=='t'||ch=='u'||ch=='v'||ch=='w'||ch=='x'||ch=='y'||ch=='z'){
     printf("%c the lowercase letter\n",ch);
     }else if(ch=='A'||ch=='B'||ch=='C'||ch=='D'||ch=='E'||ch=='F'||ch=='G'||ch=='H'||ch=='I'||ch=='J'||ch=='K'||ch=='L'||ch=='M'||ch=='N'||ch=='O'||ch=='P'||ch=='Q'||ch=='R'||ch=='S'||ch=='T'||ch=='U'||ch=='V'||ch=='W'||ch=='X'||ch=='Y'||ch=='Z'){
      printf("%c the uppercase letter\n",ch);   
    }else if(ch=='.'||ch==','||ch=='?'||ch=='!'||ch=='+'||ch=='-'||ch=='*'||ch=='='||ch=='$'||ch=='@'||ch=='#'||ch=='&'||ch=='~'){
       printf("%c the special character\n",ch);   
     }else if(ch=='1'||ch=='2'||ch=='3'||ch=='4'||ch=='5'||ch=='6'||ch=='7'||ch=='8'||ch=='9'||ch=='0'){
     printf("%c the digits\n",ch);

     }else{
          printf("%c null\n",ch);     }
 return 0;

}