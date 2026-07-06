// #include<stdio.h>

// int main(){
//     float p=34.1;/* any one variable should be in float form if
//     we get the answer in float */
    
//     int r=8;
//     int t=5;
//     printf("the value of simple interest is %f",(p*r*t)/100);
//     return 0;
// }









// #include<stdio.h>

// int main(){
//     int p,r;
//     float t;
// //🔑if you give the input 1/2 so it will be wrong because it is integer
// // 🔑give 0.5 to get correct answer 
// //🔑because 1/2 in integer means 0.5 means 0 in integer


//     printf("enter the value of principle:\n");
//     scanf("%d" , &p);
//      printf("enter the value of rate:\n");
//     scanf("%d" , &r);
//      printf("enter the value of time:\n");
//     scanf("%f" , &t);
//     float simple_interset;
//     simple_interset=(p*r*t)/100.0;
//     printf("the simple interset is %.2f\n",simple_interset);
    
    
    
//     return 0;
// }


//if you want to give fraction use this code
#include<stdio.h>

int main() {
    int p, r;
    int num, den;
    float t, simple_interest;

    printf("Enter principal: ");
    scanf("%d", &p);

    printf("Enter rate: ");
    scanf("%d", &r);

 printf("enter the value of num/den\n");
 scanf("%d/%d" , &num,&den);
 t=(float)num/den;// we are saying convert num into float
 //which means 1.0/2 now the c will perform floating point division
 

    simple_interest = (p * r * t) / 100;

    printf("The simple interest is %.2f\n", simple_interest);

    return 0;
}
