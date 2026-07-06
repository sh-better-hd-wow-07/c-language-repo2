#include<stdio.h>

int main(){
    int a;
    printf("enter a:");
    scanf("%d",&a);

    switch(a){
        case 1:
        printf("you entered 1\n");
        case 2:
        printf("you entered 2\n");
        case 3:
        printf("you entered 3\n");
        case 4:
        printf("you entered 4\n");//if you enter 1 it will print all the statements from case 1 to case 5 because there is no break statement
        case 5:// if you enter 5 it will print 0nly the statements from case 5 to case 5
        printf("you entered 5\n");
        default:
        printf("no match found further for your search result\n");
    }//this statement is used to execute multiple case without break statement
    return 0;// switch statement is used to check multiple conditions like if else if ladder 
}// but switch statement is used when we have to check only one variable against multiple values







#include<stdio.h>

int main(){
    int a;
    printf("enter a:");
    scanf("%d",&a);

    switch(a){// switch statement is used to check multiple conditions like if else if ladder


        case 1:
        printf("you entered 1\n");
        break;// break statement is used to terminate the switch case once the matching case is found
        case 2:
        printf("you entered 2\n");
        break;
        case 3:
        printf("you entered 3\n");
        break;
        case 4:
        printf("you entered 4\n");
        break;
        case 5:
        printf("you entered 5\n");
        break;
        default:
        printf("no match found further for your search result\n");
    }
    return 0;
}