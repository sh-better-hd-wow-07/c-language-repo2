// #include<stdio.h>

// int main(){
//     int i=2;
//     int* ptr = &i;
//     printf("the address of i is %u\n",&i);
//      printf("the value of i is %d\n",*ptr);
//     return 0;
// }





#include<stdio.h>

int main(){
    int i = 5;
    int* j=&i;
    printf("the address of i is %u\n",&i);
       printf("the address of i is %u\n",j);
          printf("the address of i is %u\n",*(&j));
            printf("the address of i is %u\n",&(*j));
    printf("the value at i is %d\n",i);
    printf("the value at i is %d\n",*j);
    
       printf("the value at i is %d\n",**(&j));
    return 0;
}