#include<stdio.h>

int main(){

    char ch;
        FILE *ptr; 
         FILE *ptr2; 
ptr = fopen("harsh.txt" , "r"); 
ptr2 = fopen("harsh3.txt" , "a"); 
    while(1) 
{ 
    ch = fgetc(ptr);

if (ch == EOF) 
{ 
break; 
} 
else{

    fprintf(ptr2, "%c", ch);
       fprintf(ptr2, "%c", ch);
  

printf("%c", ch);
}
// code 
} 
    return 0;
}