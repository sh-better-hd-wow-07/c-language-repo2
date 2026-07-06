#include<stdio.h>

int main(){
    int age=90;
    if(age>60){
        printf("you are senior citizen\n");//if this first statement is true then it will not check the other option or if statements or function

    }else if(age>40){
        printf("you are middle aged\n");
    }else if(age>20){
        printf("you are young\n");
    }else if(age>10){
        printf("you are teenager\n");
    }
    else {
        printf("you are child\n");
    }

    return 0;
}