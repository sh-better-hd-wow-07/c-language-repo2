// #include <stdio.h>

// int main()
// {
//     FILE *fptr;
//     fptr = fopen("harsh.txt", "w");
//     int num = 432;
//     fprintf(fptr, "%d", num);
//     fclose(fptr);
//     return 0;
// } //write mode se agar hum kuch input dete hai kisi file mai 
//(humari kuch extra line hai toh vo erase hoo jayegi file mai kuch extra hoo pehle see hee toh vo erase ho jayegi)
// solution is append




#include <stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen("harsh.txt", "a");
    int num = 432;
    fprintf(fptr, "%d", num);
    fclose(fptr);
    return 0;
}