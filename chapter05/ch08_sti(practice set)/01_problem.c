#include<stdio.h>

int main(){
    char str[6];
  //  scanf("%s",str);


  for (int i = 0; i < 5; i++)
  {
    scanf("%c", &str[i]);
    fflush(stdin);
    //this function helps to remove space bar from the character
    

  }
  str[5]='\0';
  
    printf("%s\n",str);
    
    
    return 0;
}