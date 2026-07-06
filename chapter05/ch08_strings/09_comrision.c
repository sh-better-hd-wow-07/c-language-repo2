#include<stdio.h>
#include <string.h>

int main(){
char st[]="harsh";
char s1[55]="bhai";
char s2[76]="hii";



char target[30] ;

strcpy (target,st); 

 //printf(" %s ",st);
 
//printf("%s %s",st, target);

strcat( s1 , s2 ); //s1 now contain bhaihii with no space in between
//printf(" %s ",s1);

int c=strcmp("far", "far"); 
printf("%d\n", c);

int d=strcmp("far", "sea"); 
printf("%d\n", d);
 
 

int a=strcmp("far", "joke");    
// Negative value 
int b=strcmp("joke", "far"); 

// Positive value 
printf("%d\n", a);
printf("%d\n", b);

int e=strcmp("far", "1joke");
printf("%d\n", e);  


    return 0;
}