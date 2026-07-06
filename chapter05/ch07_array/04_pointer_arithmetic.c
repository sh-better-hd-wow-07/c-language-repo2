#include<stdio.h>

int main(){
    int a = 5;
    int* ptr=&a;
    printf("the address of a is %u\n",&a);
       printf("the address of a is %u\n",ptr);
       ptr++;//this will increment the address by the number of bytes stored by the int data type

       printf("the value of ptr is %u\n", ptr);

    


    return 0;
}




#include<stdio.h>

int main(){
    char a = 'A';
    char *ptr=&a;
    printf("the address of a is %u\n",&a);
       printf("the address of a is %u\n",ptr);
       ptr++;//this will increment the address by the number of bytes stored by the char data type

       printf("the value of ptr is %u\n", ptr);

    


    return 0;
}





#include<stdio.h>

int main(){
   int a[5] = {10, 20, 30, 40, 50};
int *p = &a[3];

p = p - 2;   // moves to a[1]
printf("%d", *p);   // Output: 20

    


    return 0;
}

#include<stdio.h>

int main(){
    int a[5];
int *p1 = &a[4];
int *p2 = &a[1];

int diff = p1 - p2;
printf("%d", diff);   // Output: 3

    return 0;
}


#include<stdio.h>

int main(){
    int a[5];
int *p1 = &a[2];
int *p2 = &a[4];

if (p1 < p2)
    printf("p1 comes before p2");

    return 0;
}

// ❌ Operations NOT allowed on pointers

// 🚫 Adding two pointers
// 🚫 Multiplying pointers
// 🚫 Dividing pointers





