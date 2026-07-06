// #include<stdio.h>

// int main(){
//     char grade;
    
//     int marks=46;
//     if(marks<=100 && marks>=90){
//         printf("grade='A'");
//     }else if(marks<90 && marks>=80){
//         printf("grade='B'");
//     }else if(marks<80 && marks>=70){
//         printf("grade='C'");
//     }else if(marks<70 && marks>=60){
//         printf("grade='D'");
//     }else{
//         printf("grade='F'");


//     }
//     return 0;
// }



#include<stdio.h>

int main(){
    int marks;
    printf("enter the marks\n");
    scanf("%d" , &marks);
 if (90<marks && marks<=100){
        printf("A\n");
        
    }
else if (80<marks && marks<=90){
        printf("B\n");
        
    }
else if (70<marks && marks<=80){
        printf("C\n");
        
    }
else if (60<marks && marks<=70){
        printf("D\n");
        
    }
else if (50<=marks && marks<=60){
        printf("E\n");
        
    }
else{
        printf("F\n");
        
    }

    
    
    return 0;
}