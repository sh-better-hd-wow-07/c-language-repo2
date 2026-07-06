#include<stdio.h>
//we declare the function prototype here//which informs the compiler about the function name, return type, and parameters
int sum(int, int);//we are creating a function named sum
//here the first int is the return type of the function(value it will return)
//second int is the parameter type of the function//third int is also the parameter type of the function
int sum(int a, int b){//function definition starts here
    //function body starts here
    printf("The sum of %d and %d is %d\n", a, b, a+b);
    return a+b;//function will return the sum of a and b to main function
    //function body ends here
}//function definition ends here
int main(){
    int a =2;
    int b =3;
    //function call
    sum(a, b);//we are calling the function sum here with arguments a and b
   int c=45, d=55;
   sum(c, d);//we are calling the function sum here with arguments c and d 
   sum(100, 200);//we are calling the function sum here with arguments 100 and 200
   return 0;
}



// #include<stdio.h>

// int sum(int, int);
// int sum(int a, int b){
//     printf("The sum of %d and %d is %d\n", a, b, a+b);
//    return a+b;

// }
// //The return keyword is used to send the output back.
// int main(){
//     int d=54 , c=65;

// // 📌 What happens if we DON’T return?
// // ❌ Without return (wrong approach)

//    sum( d , c);
//     return 0;
// }


// The addition happens

// BUT the result is lost

// Nothing goes back to main()

// This will cause undefined behavior

// 👉 main() will not receive any value.
// }

// int main(){
//     int a =2;
//     int b =3;
//      int e = sum(a, b);
//         printf("The sum of %d and %d is %d\n", a, b, e);
//         int c=45, d=55;
//             int f = sum(c, d);
//             printf("The sum of %d and %d is %d\n", c, d, f);
         
//           int g = sum(100, 200);
//             printf("The sum of %d and %d is %d\n", 100, 200, g);
        

//     return 0;
// }

// 🔁 Overall Flow of the Program

//📌 main() starts

//📌 Calls sum() multiple times

//📌 sum():

//📌 Receives values

// 📌Adds them

//📌 Returns the result

// //📌 main() prints the result
// #include <stdio.h> 
// // Function prototype 
// void display(); 
// int main() { 
// int a; // Variable declaration 
// display(); // Function call 
// return 0; // Return statement 
// } 
// // Function definition 
// void display() { 
// printf(" i am display\n"); // Printing the message 
// } 