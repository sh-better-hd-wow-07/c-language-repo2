// #include<stdio.h>

// void swap(int  , int );

// void swap(int a , int b){
// int temp;
// temp = a ;
// a=b;
// b=temp;
// }


// //swapping is not done using call by value

// int main(){
//     int a=4,b=6;
//     swap(a,b);
//     printf("the value of a is %d and the value of b is %d",a,b);
//     return 0;
// }




#include<stdio.h>

void swap(int* a , int* b );

void swap(int* a , int* b){
int temp;
temp = *a ;
*a=*b;
*b=temp;
}
//swapping is done using call by reference



int main(){
    int a=4,b=6;
    swap(&a,&b);
    printf("the value of a is %d and the value of b is %d",a,b);
    return 0;
}




