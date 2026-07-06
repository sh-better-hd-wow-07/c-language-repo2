// #include<stdio.h>
// #include<math.h>

// int main(){
//    int a = 5;
//    printf("The square root of %d is %f\n", a, pow(a, 2));
// // pow function is used to calculate the power of a number
// //pow function is defined in math.h header file
// //pow function takes two arguments one is the base and the other is the exponent
// //pow takes %f as return type because it returns a floating point number or double value
//     return 0;
// }





#include<stdio.h>

int area_square(int );
int area_square(int n ){
    printf("the area of square with side %d is %d\n",n,n*n);
    
  

    
    

return n*n ;
}
int main(){
    int n=4 ;
   int area=area_square(n);
        printf("Returned area = %d\n", area);
    return 0;
}