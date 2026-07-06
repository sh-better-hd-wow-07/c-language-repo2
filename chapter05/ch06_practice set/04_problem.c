// #include<stdio.h>
// void change_to_thirty_times(int* a);

// void change_to_thirty_times(int* a){
//     *a= *a * 10;
// }

// int main(){
//     int x=45;
//     printf("the value of x is %d\n",x);
//     change_to_thirty_times(&x);
//     printf("the value of x is %d\n",x);
    


    
//     return 0;
// }


#include<stdio.h>

void change (int* ptr , int* ptr2);
void change (int* ptr , int* ptr2){
    *ptr=6;
    *ptr2=7;
}

int main(){
    int x=2 , y=3;
    printf("the value of x and y is %d , %d\n",x,y);
change (&x , &y);
printf("the value of x and y is %d , %d\n",x,y);

    
    return 0;
}