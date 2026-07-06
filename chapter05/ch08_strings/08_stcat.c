#include<stdio.h>
#include <string.h>

int main(){
char st[]="harsh";
char s1[55]="bhai";
char s2[76]="hii";



char target[30] ;

strcpy (target,st); 

 printf(" %s ",st);
 
//printf("%s %s",st, target);

strcat( s1 , s2 ); //s1 now contain bhaihii with no space in between
printf(" %s ",s1);
 
    return 0;
}