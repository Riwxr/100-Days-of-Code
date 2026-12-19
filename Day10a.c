/*
Q19: Write a program to classify a triangle as Equilateral, Isosceles, or Scalene based on its side lengths.

Sample Test Cases:
Input 1:
3 3 3
Output 1:
Equilateral

Input 2:
3 3 4
Output 2:
Isosceles

Input 3:
2 3 4
Output 3:
Scalene

*/
#include <stdio.h>
int main(){
    int x,y,z;
    printf("enter side lengths: ");
    scanf("%d %d %d", &x, &y, &z);
    if(x==y && y==z){
        printf("Equilateral");
    }
    else if(x!=y && y!=z && x!=z){
        printf("Scalene");
    }
    else{
        printf("Isosceles");
    }
    // else if(x==y && y!=z && x==z || x!=y && y==z && x==z || x==y && y==z && x!=z)
}
