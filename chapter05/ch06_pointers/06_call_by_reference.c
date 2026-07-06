// #include<stdio.h>

// int sum(int,int);
// int sum(int a , int b){
//     a=6;//sum function cannot change x using a because copy of x is provided to sum in (a)
//     return a+b;

// }

// int main(){
//     int x=1,y=6;
//     printf("the sum of 1 and 6 is %d\n",sum(x,y));
//     printf("the value of x is %d\n",x);
    
//     return 0;
// }




#include<stdio.h>

int sum(int *,int *);
int sum(int* a , int* b){
    *a=6;//this will change the value of x because we already added the value at specific address
    // using function means we specifies a address that will always hold this value later in
    // main if we specify any value to the address it will not change the function value
    return (*a+*b);// it changes all the game
    //it adds the value at address of x and y

}

int main(){
    int x=1,y=6;
    printf("the sum of 1 and 6 is %d\n",sum(&x,&y));
    printf("the value of x is %d\n",x);
    
    return 0;
}