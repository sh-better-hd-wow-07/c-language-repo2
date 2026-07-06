#include<stdio.h>

int main(){
    float i=11.12;
    
    float* j=&i;
    
    
    printf("the address of i is %p\n",&i);//%p is the address mixed with variable and alphabets
    printf("the address of i is %u\n ",&i);//%u is used to provide the address in numbers only
    printf("the value of pointer j is %p\n ",j);

    printf("the value at address j is %f\n",*j);
     printf("the value at address j is %f\n",*(&i));
     printf("the address of j is %p\n",&j);
      printf("the address of j is %u\n",&j);
       printf("the value at address of j is %p\n",*(&j));
        printf("the value at address of j is %u\n",*(&j));
    return 0;
}