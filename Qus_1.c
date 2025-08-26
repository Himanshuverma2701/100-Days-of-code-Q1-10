//Write a program to input two numbers and display their sum.
#include<stdio.h>
int main(){
    int a , b;
    printf("Enter 1st number : ");
    scanf("%d",&a);
    printf("Enter 2nd number : ");
    scanf("%d",&b);
    int c = a + b;
    printf("Sum = %d",c);
    return 0;
}