/*
Q22: Write a program to find profit or loss percentage given cost price and selling price.

Sample Test Cases:
Input 1:
1000 1200
Output 1:
Profit 20%


Input 2:
1000 800
Output 2:
Loss 20%

Input 3:
1000 1000
Output 3:
No Profit No Loss

*/
#include <stdio.h>
int main(){
float c, s, x;
printf("enter cost price and selling price: ");
scanf("%f %f", &c, &s);
if (c==s){
    printf("No Profit No Loss");
}
else if (s>c){
    printf("Profit %f%%", (((s-c)/c)*100));
}
else{
    printf("Loss %f%%", ((c-s)/c)*100);
}
}
