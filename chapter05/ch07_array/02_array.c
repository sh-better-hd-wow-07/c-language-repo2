// #include<stdio.h>

// int main(){
//      int marks[5];
//      printf("enter marks of 5 studentd:\n");
//      scanf("%d",&marks[0]);
//      scanf("%d",&marks[1]);
//      scanf("%d",&marks[2]);
//      scanf("%d",&marks[3]);
//      scanf("%d",&marks[4]);
    
    
     
//      printf("marks 0 and marks 1 value is %d and %d",marks[0],marks[1]);
//          return 0;
// }




#include<stdio.h>

int main(){
     int marks[5];
     printf("enter marks of 5 studentd:\n");
     for (int i=0;i<5;i++){
     scanf("%d",&marks[i]);
     }
     for (int i=0;i<5;i++){
        printf("the value of marks at index %d is %d\n",i,marks[i]);
        
     }
  
    

         return 0;
}