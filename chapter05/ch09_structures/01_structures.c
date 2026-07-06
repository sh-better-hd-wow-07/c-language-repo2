#include<stdio.h>
#include<string.h>
//hum structure ko main function ke bahar define karte hai

struct employee 
{ 
int code; // This declares a new user defined data type! 
float salary; 
char name[10]; 
}; // semicolon is important 


int main(){
    struct employee e1,e2;
    e1.code=4511;
    strcpy(e1.name, "harsh");
    e1.salary = 54.44;
    printf("%d %f %s\n",e1.code,e1.salary,e1.name);
    

    
    return 0;
}