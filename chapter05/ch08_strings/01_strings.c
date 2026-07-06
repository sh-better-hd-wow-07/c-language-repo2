#include<stdio.h>

int main(){
   // char st[]={'a',  'b', 'c', 'd', '\0'};
    char st[]="abcd";// both are same char st[]={'a',  'b', 'c', 'd', '\0'};
for(int i=0;i<=4;i++){
// char st[]="abcd";
//in this situation the null character is by default present


    printf(" character is %c \n",st[i]);
    //string is the one d character which is terminated by a null character
   // contigious block in memory
}
    return 0;
}