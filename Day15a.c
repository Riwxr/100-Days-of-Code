#include<stdio.h>
int main()
{
    int n, x=1;
    printf("enter n:");
    scanf("%d", &n);
    for (int i = 1; i<=n; i++){
    x=x*i;
    }
    printf("%d ", x);
}

/*
Q29: Write a program to calculate the factorial of a number.

Sample Test Cases:
Input 1:
5
Output 1:
120

Input 2:
3
Output 2:
6

*/
