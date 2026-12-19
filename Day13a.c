#include<stdio.h>
int main(){
    int x, y;
    char o;
    printf("enter x, y and operator: ");
    scanf("%d %d %c", &x, &y, &o);
    switch(o){
        case '+':
            printf("%d", x+y);
            break;
        case '-':
            printf("%d", x-y);
            break;
        case '*':
            printf("%d", x*y);
            break;
        case '/':
            printf("%f", (float)x / y);
            break;
        case '%':
            printf("%d", x%y);
            break;
        default: 
            printf("invalid operator");
            break;
    }
}

/*
   Q25: Write a program to implement a basic calculator using switch-case for +, -, *, /, %.

   Sample Test Cases:
   Input 1:
   4 2 +
   Output 1:
   6

   Input 2:
   10 3 %
   Output 2:
   1

   Input 3:
   15 5 /
   Output 3:
   3

*/
