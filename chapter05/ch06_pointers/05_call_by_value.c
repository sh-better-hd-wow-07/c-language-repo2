#include<stdio.h>

int sum(int,int);
int sum(int a , int b){
    return a+b;

}

int main(){
    int x=1,y=6;
    printf("the sum of 1 and 6 is %d",sum(x,y));
    // yaha par x aur y ke copy jayegi function mai na ke actual value 
    //so function cannot change my value of x and y
    return 0;
}