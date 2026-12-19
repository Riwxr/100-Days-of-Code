/*
Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76

*/
#include <stdio.h>
int main()
{
    int p, r, t, s;
    float c;
    printf("enter principal, rate, and time\n");
    scanf("%d %d %d", &p, &r, &t);
 
    s = (p*r*t)/100;

    double amount = p;
    for(int i= 0; i<t; i++){
        amount = amount + (amount * r/100);
    }
    c = amount - p;

    printf("Simple Interest=%d, Compound Interest=%f\n", s, c);
}
