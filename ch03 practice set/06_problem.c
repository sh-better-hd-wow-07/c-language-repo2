// #include<stdio.h>

// int main(){
//     int a,b,c,d;
//     printf("enter the value of a:\n");
//     scanf("%d",&a);
//     printf("enter the value of b:\n");
//     scanf("%d",&b);
//     printf("enter the value of c:\n");
//     scanf("%d",&c);
//     printf("enter the value of d:\n");
//     scanf("%d",&d);
//     if(a>b && a>c && a>d){
//         printf("the value of a=%d is the greatest value\n",a);
//     }
//     else if(b>a && b>c && b>d){
//         printf("the value of b=%d is the greatest value\n",b);
//     }
//     else if(c>a && c>b && c>d){
//         printf("the value of c=%d is the greatest value\n",c);
//     }
//     else{
//         printf("the value of d=%d is the greatest value\n",d);
//     }
//     return 0;
// }




#include<stdio.h>

int main(){
    int a,b,c,d;
    printf("enter the value of a,b,c,d\n");
    scanf("%d%d%d%d" , &a , &b , &c , &d);
  if(a>b && a>c && a>d) {
    printf("a is the greatest\n");

    
  } 
  else if(b>a && b>c && b>d) {
    printf("b is the greatest\n");
    
    
  } 
  else if(c>b && c>a && c>d) {
    printf("c is the greatest\n");
    
    
  } 
  else {
    printf("d is the greatest\n");
    
    
  } 
    
    return 0;
}
