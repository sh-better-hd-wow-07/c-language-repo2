#include<stdio.h>

int main(){
     int marks[5];
     printf("enter marks of 5 studentd:\n");
     for (int i=0;i<5;i++){
     scanf("%d",&marks[i]);
     }
     for (int i=0;i<5;i++){
        printf("the address of marks at index %d is %u\n",i,&marks[i]);
        
     }
  // this shows the the arrays get a contigious form of memory allocations or in memory
    

         return 0;
}
