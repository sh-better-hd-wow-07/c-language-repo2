#include<stdio.h>

int main(){
    int i =5;
    printf("the value of i is %d\n",i);
    i=i+5;
      printf("the value of i is %d\n",i);
        printf("the value of i is %d\n",i++);
          printf("the value of i is %d\n",i);
//i++ is post increment operator it will first use the value of i and then increment it by 1
          printf("the value of i is %d\n",++i);
//++i is pre increment operator it will first increment the value of i by 1 and then use it
i+=2;//same as i=i+2
  printf("the value of i is %d\n",i);
    return 0;
}