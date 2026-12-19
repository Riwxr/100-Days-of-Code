/*
Q24: Write a program to calculate electricity bill based on units consumed with these rates: 
First 100 units at ₹5/unit 
Next 100 units at ₹7/unit 
Next 100 units at ₹10/unit 
Above at ₹12/unit

Sample Test Cases:
Input 1:
50
Output 1:
Bill: ₹250

Input 2:
150
Output 2:
Bill: ₹850

Input 3:
250
Output 3:
Bill: ₹1700

*/
#include<stdio.h>
#include <limits.h>
int main(){
    int x, f;
    printf("days: ");
    scanf("%d", &x);
    switch(x){
        case 0 ... 100:
            f=x*5;
            printf("Bill: ₹%d", f);
            break;
        case 101 ... 200:
            f=((x-100)*7) + 500;
            printf("Bill: ₹%d", f);
            break;
        case 201 ... 300:
            f=((x-200)*10) + 1200;
            printf("Fine ₹%d", f);
            break;
        case 301 ... INT_MAX:
            f=((x-300)*12) + 2200;
            printf("Fine ₹%d", f);
            break;
        default: 
            printf("invalid input");
            break;
    }
}

