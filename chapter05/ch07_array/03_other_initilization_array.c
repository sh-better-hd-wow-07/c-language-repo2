#include<stdio.h>
//⭐we can access the elements of array using indexes

int main(){//it is not important in this case to give value inside[] this
    
    int cgpa[] = {9, 8, 8}; // arrays can be initialized while declaration 
    for (int i=0;i<3;i++){
        printf("the value of marks at index %d is %d\n",i,cgpa[i]);
    } 
    return 0;
}