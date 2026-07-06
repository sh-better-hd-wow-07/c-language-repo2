
// // #include<stdio.h>

// // int main(){
// //     int n=0;//prime ==0 is a flag variable (indicator)or(A flag variable is a normal variable used to signal or indicate a condition.)
// //     int not_prime=0;// like 0 means prime 1 means not prime
// //     if(n==0 || n==1){
// //        not_prime=1;//0 and 1 are not prime numbers
// //     }
// //         else
// //     {
// //         int i=2;
// //     while(i<n ){
// //         if(n%i==0 ){//if(n%i==0 && n!=2) tis statement is correct but it is useless and long which we dont need
// //             not_prime=1;
// //             break;
// //         }
// //         i++;
// //     }
// //     }
// //     if(not_prime){
// //         printf("the number is not prime\n");
// //     }
// //     else{
// //         printf("the number is prime\n");
// //     }
// //     return 0;
// // }

// #include<stdio.h>

// int main(){
//     int n=22;//prime ==0 is a flag variable (indicator)or(A flag variable is a normal variable used to signal or indicate a condition.)
//     int not_prime=0;// like 0 means prime 1 means not prime
//     if(n==0 || n==1){
//        not_prime=1;//0 and 1 are not prime numbers
//     }
//         else
//     {
//         int i=2;
//     do{
//         if(n%i==0 ){//if(n%i==0 && n!=2) tis statement is correct but it is useless and long which we dont need
//             not_prime=1;
//             break;
//         }
//         i++;
//     }while(i<n);
//     }

//     if(not_prime){
//         printf("the number is not prime\n");
//     }
//     else{
//         printf("the number is prime\n");
//     }
//     return 0;
// }

// #include<stdio.h>

// int main(){
//     int n ,i=2, flag=0 ;
//     printf("\n");
//     scanf("%d" , &n);
//     if (n<=1)
//     {
//        printf("not prime\n");
//        return 0;
//     }
//     while (i<n)
//     {
//        if (n%i==0)
//        {
//         flag = 1;
//         break;
//        }

//        i++;
//     }
//     if (flag==0)
//     {
//         printf("prime\n");

//     }else
//     printf("not prime\n");

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int i = 2, n, flag = 0;
//     printf("\n");
//     scanf("%d", &n);
//     if (i <= 1)
//     {
//         printf("not prime\n");
//         return 0;
//     }
//     do
//     {
//         if (n % i == 0)
//         {
//             flag = 1;
//             break;
//         }
//         i++;

//     } while (i < n);
//     if (flag == 0)
//     {
//         printf(" prime\n");
//     }
//     else
//         printf(" not prime\n");

//     return 0;
// }




#include<stdio.h>

int main(){
    int n,i=2,flag=0;
    printf("\n");
    scanf("%d" , &n);
    if (n<=1)
    {
        printf("not prime\n");
        return 0;

    }
    while (i<n)
    {
       if (n%i==0)
       {
        flag =1;
       
        break;
       }
       i++;
    }
    
    if (flag==1)
    {
        printf("not prime\n");
        
    }else
    printf("prime\n");
    
    
    
    
    
    return 0;
}