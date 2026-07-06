// #include<stdio.h>

// int main(){
//   int length;
//   int breadth;
//   printf("enter the value of length\n");
//   scanf("%d",&length);
// printf("enter the value of breadth\n");
// scanf("%d",&breadth);
// printf("the value of this rectangle is %d\n",length*breadth);
// return 0;
// }






//📌important dont initialize the volume earlier before the value of scan 
// 📌otherwise error because there are no specific value of height and radius
//📌all ways remember Always take input first, then do calculations

#include<stdio.h>

int main(){
  float radius,height;
 
 printf("enter the radius\n");
 scanf("%f" , &radius);
 printf("enter the height\n");
 scanf("%f" , &height);
  float volume=radius*radius*3.14*height;
 printf("the volume of this cylinder is %.2f\n",volume);
 
 
 

  return 0;
}