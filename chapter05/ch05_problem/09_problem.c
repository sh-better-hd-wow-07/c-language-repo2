// #include<stdio.h>

// int main(){
//     int n;
//     printf("enter the number of stars to be printed in first line\n");
//     scanf("%d",&n);
//     for(int i=1; i<=n;i++){//this for loop tells us about the number of lines
//     for(int j=0;j<i;j++){//this loop is used to tells us about the number of lines
//         printf("*");
//     }
//     printf("\n");
//     }
//     return 0;
    
// }



#include<stdio.h>
void stars(int);
void stars(int n){
for (int i = 1; i <= n; i++)
{
   for (int j  = 1; j <= i; j++)
   {
   printf("*");
   
   }
   printf("\n");
   
   
}

}


int main(){
    int n;
    scanf("%d" , &n);
   stars(n);
    
    
    return 0;
}