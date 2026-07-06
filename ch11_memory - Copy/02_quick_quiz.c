#include<stdio.h>
#include<stdlib.h>

int main(){
    float n = 5.0;
    float* ptr;
  
    ptr = (float*) malloc(n * sizeof(float));

    ptr[0]=3.345;
    ptr[1]=16.345;
    ptr[2]=6.345;
    ptr[3]=56.345;
    ptr[4]=66.345;
  // ptr[5]=66.3276;
printf("%f\n" , ptr[0]);
printf("%f\n" , ptr[1]);
printf("%f\n" , ptr[2]);
printf("%f\n" , ptr[3]);
// printf("%f\n" , ptr[4]);
              printf("%f\n" , ptr[5]);
    return 0;
}