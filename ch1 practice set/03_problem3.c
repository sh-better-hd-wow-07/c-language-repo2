/*#include<stdio.h>

int main(){
    float radius=78;
    printf("the area of this circle is %f",3.14*radius*radius);

       return 0;
}*/
/*#include<stdio.h>

int main(){
    float radius;
    printf("enter the radius:");
    scanf("%f",&radius);
    printf("the area of this circle is %f",3.14*radius*radius);
    return 0;
}*/



#include<stdio.h>

int main(){
    int radius=56;
    int height=67;
    printf("the area of this circle with radius %d is %f\n",radius,3.14*radius*radius);
    printf("the area of this cylinder with radius %d and height %d is %f\n",radius,height,3.14*radius*radius*height);

    return 0;
}