#include<stdio.h>
int fibonacci(int);//n is the number of terms
int fibonacci(int n){
     if(n==1 || n==2){
        return n-1;
     }else if (n==0){
        printf("fibonacci is undefined");
     }
     return fibonacci(n-1)+fibonacci(n-2);

}




int main(){
    int n ;
    printf("enter the number of terms:\n");
    scanf("%d",&n);
    printf("the fibonacci series of %d terms is %d:\n",n,fibonacci(n));
    
    return 0;
}





