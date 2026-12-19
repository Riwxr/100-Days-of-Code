/*
Q17: Write a program to find the roots of a quadratic equation and categorize them.

Sample Test Cases:
Input 1:
1 -3 2
Output 1:
Roots are real and different: 2, 1

Input 2:
1 -2 1
Output 2:
Roots are real and same: 1

Input 3:
1 2 5
Output 3:
Roots are complex

*/
#include <stdio.h>
#include <math.h>

int main(){
    double a,b,c;
    printf("enter 3 numbers: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    double D = (b*b)-(4*a*c);
    if(D>0){
        double x1 = (-b + sqrt(D))/(2*a);
        double x2 = (-b - sqrt(D))/(2*a);
        printf("Roots are real and different: %lf, %lf", x1, x2);
        }
    else if(D==0){
        double x1 = (-b - sqrt(D))/(2*a);
        printf("Roots are real and same: %lf", x1);
        }
    else{
        printf("Roots are complex");
        }
}
