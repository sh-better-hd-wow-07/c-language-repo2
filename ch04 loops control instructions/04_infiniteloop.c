#include<stdio.h>

int main(){
    int i=0;
    while(0<10){
        printf("the value of i is %d\n", i);
    i++;
    }

    return 0;
}//this is an infinite loop because the condition 0<10 is always true
// thus the block of code will run infinitely without terminating
// to avoid infinite loop we should use a variable in the condition that changes its value in the block of code
// here we can use i<10 as the condition instead of 0<10
// thus the value of i will change in each iteration and eventually the condition will become false and the loop will terminate
// so dont run infinite conditioons in while loops otherwise it will crash your program or system