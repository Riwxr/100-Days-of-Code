/*
Q23: Write a program to calculate library fine based on late days as follows: 
First 5 days late: ₹2/day 
Next 5 days late: ₹4/day 
Next 20 days days late: ₹6/day 
More than 30 days: Membership Cancelled.

Sample Test Cases:
Input 1:
4
Output 1:
Fine ₹8

Input 2:
8
Output 2:
Fine ₹22

Input 3:
15
Output 3:
Fine ₹60

Input 4:
31
Output 4:
Membership Cancelled

*/
#include<stdio.h>
#include <limits.h>
int main(){
    int x, f;
    printf("days: ");
    scanf("%d", &x);
    switch(x){
        case 1 ... 5:
            f=x*2;
            printf("Fine ₹%d", f);
            break;
        case 6 ... 10:
            f=((x-5)*4) + 10;
            printf("Fine ₹%d", f);
            break;
        case 11 ... 30:
            f=((x-10)*6) + 30;
            printf("Fine ₹%d", f);
            break;
        case 31 ... INT_MAX:
            printf("Membership Cancelled");
            break;
        default: 
            printf("invalid input");
            break;
    }
}
