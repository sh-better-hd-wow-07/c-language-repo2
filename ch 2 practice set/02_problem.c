// #include<stdio.h>

// int main(){
//     int a=4634876;
//     printf("the remainder of this variable is %d:",a%97);
    
//     return 0;
// }












#include<stdio.h>

int main(){
    int a,b=97;
  
printf("enter the value of a\n");
scanf("%d" , &a);
   int c=a%b;
if(c==0){
printf("the number is divisible by b\n");
}
else{
    printf("the number is not divisible by b\n");
    
}




    return 0;
}