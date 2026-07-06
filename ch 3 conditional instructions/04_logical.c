#include<stdio.h>

int main(){
    int a=1; 
    int b=1;
    printf("the value of a and b is %d\n",a&&b);
    printf("the value of a or b is %d\n",a||b); 
    printf("the value of not a is %d\n",!a);
     printf("the value of not b is %d\n",!b);
     
     if(a&&b){
        printf("both are true\n");// this is shortcut
     }

     // is same as writing.....
     if(a){
        if(b){
            printf("both are true\n");// this is lengthy
        }
     }
    return 0;
}


/*#include<stdio.h>

int main(){
    int a=0; int b=1;
    printf("the value of a and b is %d\n",a&&b);
    printf("the value of a or b is %d\n",a||b);
     printf("the value of not a is %d\n",!a);
     printf("the value of not b is %d\n",!b);
     
     if(a&&b){
        printf("both are true\n");
     }

     // is same as writing.....
     if(a){
        if(b){
            printf("both are true\n");
        }
     }
    return 0;
}*/


/*#include<stdio.h>

int main(){
    int a=0; int b=0;
    printf("the value of a and b is %d\n",a&&b);
    printf("the value of a or b is %d\n",a||b);
    printf("the value of not a is %d\n",!a);
     printf("the value of not b is %d\n",!b);

     if(a&&b){
        printf("both are true\n");
     }

     // is same as writing.....
     if(a){
        if(b){
            printf("both are true\n");
        }
     }
    return 0;
}*/