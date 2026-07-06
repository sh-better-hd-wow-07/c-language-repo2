// #include<stdio.h>
// int factorial(int);
// int factorial(int n){
//     if(n==1 || n==0){//it is base condition or it marks the end of a recursion function
//     return 1;
//     // ek bar function return ho gaya toh function vahi rukh jayega
//     //thats why it is base condition
// // 2️⃣ Program safety (very important ⚠️)

// // Suppose your function is:

// //👉 int fact(int n) {
// //     if (n == 1)
// //         return 1;
// //     return n * fact(n - 1);
// // }


// //👉 Now call:

// // fact(0);


// // What happens?

// // 👉n == 1 ❌ false

// // 👉goes to return n * fact(n - 1)

// // 👉becomes 0 * fact(-1)

// // 👉then fact(-2), fact(-3) …

// // 👉 Infinite recursion → stack overflow → program crash

// //👉 So n == 0 stops recursion safely.





// }
// return factorial(n-1) * n;
// }

// int main(){
//     int a;
//     printf("enter the variable"); 
//     scanf("%d",&a);
//     printf("the factorial of %d is %d",a,factorial(a));

    
//     return 0;
// }




#include<stdio.h>
int factorial(int ) ;
int factorial(int n) {
    if (n==1 || n==0)
    {
     return 1;
        
    }
    
    else
    return factorial(n-1)*n;
    
}




int main(){
    int n;
   
    scanf("%d" , &n);
    printf("the factorial os %d is %d\n",n , factorial(n));
    
    
    
    
    return 0;
}