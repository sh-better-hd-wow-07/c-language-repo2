#include<stdio.h>

int main()
{
    FILE *ptr; 
ptr = fopen("harsh.txt" , "w"); 





fputc('c', ptr);    
// used to write character 'c' to the file 
    
    return 0;
}
