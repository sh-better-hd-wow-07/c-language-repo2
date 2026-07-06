#include<stdio.h>
float force(float);
float force(float mass){
return mass*9.8;
}


int main(){
    float mass=45;
    printf("the force of attraction on mass %f is %f",mass,force(mass));
    
    return 0;
}

