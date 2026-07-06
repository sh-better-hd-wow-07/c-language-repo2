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



//#include<stdio.h>

// int main()
// {
//     FILE *ptr;
//     ptr = fopen("harsh.txt", "r");

//     if (ptr == NULL) {
//         printf("File not found or cannot be opened.\n");
//         return 1;
//     }

//     char c = fgetc(ptr);
//     printf("%c", c);

//     fclose(ptr);
//     return 0;
// }