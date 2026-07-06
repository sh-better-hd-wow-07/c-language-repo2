// #include<stdio.h>

// int main(){//short hand method of using if else operator known as turnery operator
//     //condition ? expression-if-true : expression-if-false;(this is the syntax of turnery operator)
//     int a =46;
//     int b= 65;
//     a>b ? printf("a is greater than b\n") : printf("b is greater than a\n");
//     return 0;
// }





#include<stdio.h>

int main(){
    int marks=50;
    int result = (marks >= 40) ? 1 : 0;
// ✔ Assigns 1 if pass, 0 if fail.
    return 0;
}


#include<stdio.h>

int main(){
    int num=22;
    printf("%s", (num % 2 == 0) ? "Even" : "Odd");

    return 0;
}

// ❌ Long code:
// if(x > 0)
//     sign = 1;
// else
//     sign = -1;

// ✔ Short code:



// sign = (x > 0) ? 1 : -1;



// char grade = (marks >= 90) ? 'A' :
//              (marks >= 75) ? 'B' : 'C';

//return (a > b) ? a : b;
