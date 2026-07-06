#include<stdio.h>

int main(){
    for(int i=0; i<15;i++){
        if(i==10){
            break;//exit the loop when i is 10
        }
        printf("%d\n",i);
    }
    printf("for loop is done\n");
    return 0;
}


// #include<stdio.h>

// int main(){
//     for(int i=0; i<15;i++){
//         if(i==10){
//             continue;//skip the iteration when i is 10
//         }
//         printf("%d\n",i);
//     }
//     printf("for loop is done\n");
//     return 0;
// }