#include<stdio.h>

int main(){
    if(1){
        printf("this if is executed\n");
    }
    if(43256){
        printf("this is also exexuted\n");
    }
    if(3.12){
        printf("this is also exexuted\n"); 
    }
    if('a'){
         printf("this is also exexuted\n");
    }
    if(0){ 
        printf("this is not exexuted\n");
    }
    return 0;
}