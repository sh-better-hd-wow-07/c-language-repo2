// #include<stdio.h>
// void change_to_ten_times(int* a);

// void change_to_ten_times(int* a){
//     *a= *a * 10;
// }

// int main(){
//     int x=45;
//     printf("the value of x is %d\n",x);
//     change_to_ten_times(&x);
//     printf("the value of x is %d\n",x);
    


    
//     return 0;
// }


#include<stdio.h>
void ten_times(int* a);
void ten_times(int* a){
    *a=*a*10;
}
int main(){
    int x=45;
    printf("the value of x is %d\n", x);
    ten_times(&x);
    printf("the value of %d\n",x);
    

    
    
    return 0;
}