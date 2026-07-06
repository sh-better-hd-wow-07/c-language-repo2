#include<stdio.h>


int* sum(int a , int b){
    int s = a+b;
    int* ptr = &s;
    printf("the sum is %d\n",s);
    return ptr;
    
}

float* average (int a , int b);

float* average (int a , int b){
    float avg = (a+b)/2.0;
    float*ptr = &avg;
    printf("the average is %f\n",avg);
    return ptr;



}

int main(){
    int x =4;
    int y=6;
    int* ptr1;
    float* ptr2;
 ptr1 = sum(x,y);
   ptr2 = average(x,y);
printf("the address of sum is %u and of average is %u",ptr1,ptr2);

// 📌 Key Concepts You Learned

// ✅ Never return address of a local variable
// ✅ Local variables die after function ends
// ✅ Use static or malloc() if returning pointers
// ✅ Use %p to print addresses
    
    return 0;
    
}




// #include<stdio.h>

// void sum_avg(int a, int b, int *sum, float *avg){
//     *sum = a + b;
//     *avg = (a + b) / 2.0;
// }

// int main(){
//     int x = 4, y = 6;
//     int s;
//     float a;

//     sum_avg(x, y, &s, &a);

//     printf("Sum = %d\n", s);
//     printf("Average = %.2f\n", a);

//     return 0;
// }



#include<stdio.h>

int* sum(int a , int b){
    static int s;
    s = a + b;
    printf("the sum is %d\n", s);
    return &s;
}

float* average(int a , int b){
    static float avg;
    avg = (a + b) / 2.0;
    printf("the average is %f\n", avg);
    return &avg;
}

int main(){
    int x = 4, y = 6;

    int* ptr1 = sum(x, y);
    float* ptr2 = average(x, y);

    printf("Address of sum: %p\n", (void*)ptr1);
    printf("Address of average: %p\n", (void*)ptr2);

    return 0;
}


//correct code according to question

#include <stdio.h>

int* sum(int a, int b) {
    static int s;
    s = a + b;
    return &s;   // return address of sum
}

float* average(int a, int b) {
    static float avg;
    avg = (a + b) / 2.0;
    return &avg; // return address of average
}

int main() {
    int x = 4, y = 6;

    int* ptr1 = sum(x, y);
    float* ptr2 = average(x, y);// because funstion return address

    // Printing values in main()
    printf("Sum = %d\n", *ptr1);
    printf("Average = %.2f\n", *ptr2);

    return 0;
}