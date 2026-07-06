// #include<stdio.h>

// int main() {
//     int m1, m2, m3;
//     printf("enter the marks of m1");
//     scanf("%d",&m1);
//       printf("enter the marks of m2");
//     scanf("%d",&m2);
//       printf("enter the marks of m3");
//     scanf("%d",&m3);
//    printf("the marks are %d %d and %d\n", m1 ,m2,m3);
//    if (m1<33 || m2<33 || m3<33){
//     printf("you are fail because you have less than 33 in one subject\n");
//     }else if((m1+m2+m3)/3<40)
//     {
//         printf("you are fail due to total percentage less than 40\n");
//     }else{
   
//     printf("congratulations you have passed the exam\n");

//     }
//     return 0;


// }





// #include<stdio.h>

// int main(){
//   int hindi, maths, science;
//   printf("enter the marks of hindi:\n");
//   scanf("%d" , &hindi);
//    printf("enter the marks of maths:\n");
//   scanf("%d" , &maths);
//    printf("enter the marks of science:\n");
//   scanf("%d" , &science);
//   float percentage = ((hindi + maths + science)/300.0)*100.0;

//   if (hindi<33 || maths<33 || science<33){
//    printf("you are fail because you have less than 33 in one subject\n");


//   }

//   else if(percentage<=100 && percentage>90){
//     printf("excellent position(pass)\n");
    
//   }
//   else if(percentage<=90 && percentage>80){
//     printf("first position(pass)\n");
    
//   }
//   else if(percentage<=80 && percentage>70){
//     printf("second position(pass)\n");
    
//   }
//   else if(percentage<=70 && percentage>60){
//     printf("third position(pass)\n");
    
//   }
//   else if(percentage<=60 && percentage>50){
//     printf("fourth position(pass)\n");
    
//   }
//   else if(percentage<=50 && percentage>40){
//     printf("fifth position(pass)\n");
    
//   }
//   else if(percentage<=40 && percentage>=33){
//     printf("just passed\n");
    
//   }
//   else if(percentage<33) {
//     printf("fail\n");
    
//   }
    
   
//   return 0;
// }






#include<stdio.h>

int main(){
  int hindi , maths , science;
  printf("enter marks\n");
  scanf("%d%d%d" , &hindi , &maths , &science );
  float percentage=((hindi+maths+science)/300.0)*100.0;
  if (hindi<33 || maths<33 || science<33)
  {
   printf("you are fail due to less marks in one subject\n");
   
  }
 else if (percentage <40 )
 {
 printf("you are fail\n");
 
 }
 else if (percentage<=100.0 && percentage>=40.0 )
 {
  printf("pass\n");
  
 }
 


  
  
  return 0;
}




