//while loop in c is used to execute a block of code repeatedly as long as a specified condition is true.
#include<stdio.h>

int main(){
    int i=0;
    while(i<4){
        printf("happy birthday\n");//this is called block of code
        i = i+1;// this is called update statement this will update the value of i after each iteration
    }// if this code runs one time then we will say the iteration of this code runs first time
    // and soo onnn for the next terms
    return 0;// looops helps to run the block of code multiple times until the condition is false
}// when the code runs first time it will check the condition of i<4 with the innitial assign value of i=0
// since 0<4 is true the block of code will run and after running the block of code the value of i will be updated to i=1
// now again the condition will be checked that is 1<4 which is also true so the block of code will run again
// this process will continue until the value of i becomes 4
// when the value of i becomes 4 the condition 4<4 will be false and the block of code will not run again
// thus the loop will terminate when the condition becomes false
// in this example the block of code will run 4 times for i=0, i=1, i=2, i=3
// thus the iteration of this code is 4
// output will be:
// happy birthday
// happy birthday
// happy birthday
// happy birthday
