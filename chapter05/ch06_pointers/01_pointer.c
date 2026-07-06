#include<stdio.h>

int main(){
    int i=72;//int star here means address store karne ke liye variable
    
    int* j=&i;//j is the pointer pointing to i//it is also known as integer pointer

    printf("the address of i is %p\n",&i);//%p is the address mixed with variable and alphabets
    printf("the address of i is %u\n ",&i);//%u is used to provide the address in numbers only
    printf("the value of pointer j is %p\n ",j);

    printf("the value at address j is %d\n",*j);
     printf("the value at address j is %d\n",*(&i));
     printf("the address of j is %p\n",&j);
      printf("the address of j is %u\n",&j);
       printf("the value at address of j is %p\n",*(&j));
        printf("the value at address of j is %u\n",*(&j));
    return 0;
}