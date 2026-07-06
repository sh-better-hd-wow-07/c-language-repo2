#include<stdio.h>

int main()
{
    FILE *ptr; 
ptr = fopen("harsh.txt" , "r"); 


char c = fgetc(ptr);
printf("%c" , c);
          fclose(ptr); 
// used to read a character from file 
//fputc('c', ptr);    
// used to write character 'c' to the file 
    
    return 0;
}
