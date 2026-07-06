#include<stdio.h>

int main(){
    char st[10];
    scanf("%s" , st);
    //we can use &st or st both are same
// format specifier has the default & adress specifier
//scanf automatically adds a null character when the enter key is pressed

    printf("%s", st);
    return 0;
}