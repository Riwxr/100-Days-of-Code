/*
Q16: Write a program to input three numbers and find the largest among them using if–else.

Sample Test Cases:
Input 1:
3 7 5
Output 1:
Largest is 7

Input 2:
-1 -5 0
Output 2:
Largest is 0

*/
#include <stdio.h>
int main(){
    int x,y,z;
    printf("enter 3 numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    if(x>y && x>z){
        printf("Largest is %d", x);
    }
    else{
        if(y>z){
            printf("Largest is %d", y);
        }
        else{
            printf("Largest is %d", z);
        }
    }
}
