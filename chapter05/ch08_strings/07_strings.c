#include<stdio.h>
#include <string.h>

int main(){
char st[]="harsh";


// This function is used to copy the content of second string into first string passed to it. 
char target[30] ;

strcpy (target,st);  //target now contains "harry" 
// target string should have enough capacity to store the source string.
 
printf("%s %s",st, target);
 
    return 0;
}