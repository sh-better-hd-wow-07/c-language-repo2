// #include<stdio.h>
// #include<stdlib.h>

// int main(){
//     int n;
//     int* ptr;
//     scanf("%d" , &n);
//     ptr = (int*) calloc(n , sizeof (int));

//     ptr[0]=3;
  

//     printf("%d\n" , ptr[0]);
//     free(ptr);
    
   
    
    
//     return 0;
// }




#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    int* ptr;
    scanf("%d" , &n);
    ptr = (int*) malloc(n * sizeof (int));

    ptr[0]=3;
   

    free(ptr);

    printf("%d\n" , ptr[0]);// now free function pehle hee chal gaya toh
    // ab ye kuch bhe print nahi karega aur garbage value aayegi
    
   
    
    
    return 0;
}