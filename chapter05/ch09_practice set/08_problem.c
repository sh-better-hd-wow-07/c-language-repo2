#include<stdio.h>
typedef struct date{
    int mm;
    int dd;
    int yyyy;

} dt ;
int compare(dt d1 , dt d2){
    // if d1 is in the future return 1
    if((d1.yyyy==d2.yyyy)  && (d1.mm == d2.mm) && (d1.dd == d2.dd)){
        return 0;
    }
    if(d1.yyyy> d2.yyyy){
        return 1;

    }

   else  if(d1.yyyy< d2.yyyy){
        return -1;
   }

    else if(d1.mm > d2.mm){
        return 1;
    }
      else if(d1.mm < d2.mm){
        return -1;
    }
    else if(d1.dd > d2.dd){
        return 1;
    }
else if(d1.dd < d2.dd){
        return -1;
    }

    
}


int main(){
    dt d1 = {12,4,2154};
     dt d2 = {12 , 4 , 2153};
     printf("%d", compare(d1 , d2));

    
    return 0;
}