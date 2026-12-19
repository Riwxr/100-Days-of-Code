#include<stdio.h>
int main()
{
    int n, x=0, z;
    printf("enter n:");
    scanf("%d", &n);
    int y = n;
    while (y>0)
    {
        z=y%10;
        x=(x*10)+z;
        y=y/10;
    }
    printf("%d", x);
}

/*
Q30: Write a program to reverse a given number.

Sample Test Cases:
Input 1:
1234
Output 1:
4321

Input 2:
100
Output 2:
1

*/
