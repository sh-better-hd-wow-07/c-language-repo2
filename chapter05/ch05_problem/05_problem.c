#include<stdio.h>

int main(){
    int a = 4; 
printf("%d %d %d \n", a, ++a, a++); // this is calculated by the compiler by default right to left evaluation
//so both the answer are correct 4,5,5 and 6,6,4
//4,5,5 is correct when we command the compiler to go from left to right evaluation
    return 0;
}