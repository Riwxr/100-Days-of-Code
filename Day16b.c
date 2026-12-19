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
    if(n==x){
        printf("Palindrome");
    } 
    else{
        printf("Not palindrome");
    }
}

/*
Q32: Write a program to check if a number is a palindrome.

Sample Test Cases:
Input 1:
121
Output 1:
Palindrome

Input 2:
123
Output 2:
Not palindrome

*/
