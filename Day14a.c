#include<stdio.h>
int main()
{
    int n, x=0;
    printf("enter n:");
    scanf("%d", &n);
    for (int i = 1; i<=n; i++){
    x=x+(2*i)-1;
    }
    printf("%d ", x);
}

/*
Q27: Write a program to print the sum of the first n odd numbers.

Sample Test Cases:
Input 1:
3
Output 1:
9

Input 2:
5
Output 2:
25

*/
