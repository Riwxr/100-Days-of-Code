#include<stdio.h>
int main()
{
    int n, state = 0;
    printf("enter n:");
    scanf("%d", &n);
    for (int i=2; i<n; i++)
    {
        if(n%i==0){
            state=1;
        }
        if (state){
            break;
        }
    }
    if(state)
        printf("Not Prime");
    else{
        printf("Prime");
    }
}

/*
Q34: Write a program to check if a number is prime.

Sample Test Cases:
Input 1:
7
Output 1:
Prime

Input 2:
10
Output 2:
Not prime

*/
