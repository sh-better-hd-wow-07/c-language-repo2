#include<stdio.h>
int sum_natural(int);
int sum_natural(int n){
    if(n==1){
        return 1;
    }
    return sum_natural(n-1)+n;
//we can also use sum in place of sum_natural
}




int main(){
    int n;
    printf("enter the variable:\n");
    scanf("%d",&n);
    printf("the sum of number of %d terms is %d : \n",n,sum_natural(n));
    
    return 0;
}

