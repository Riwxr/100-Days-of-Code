#include<stdio.h>
int main()
{
    int n, a, b, c;
    printf("enter n:");
    scanf("%d", &n);
    int y = n;
    a=y%10;
    y=y/10;
    b=y%10;
    y=y/10;
    c=y%10; 
    if ((a*a*a)+(b*b*b)+(c*c*c)==n){
        printf("Armstrong");
    }else{
    printf("Not Armstrong"); 
    }
}

/*
Q33: Write a program to check if a number is an Armstrong number.

Sample Test Cases:
Input 1:
153
Output 1:
Armstrong

Input 2:
123
Output 2:
Not Armstrong

*/
