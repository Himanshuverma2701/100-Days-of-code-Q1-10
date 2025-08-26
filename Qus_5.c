//Write a program to convert temperature from Celsius to Fahrenheit.
#include<stdio.h>
int main(){
    float c,f;
    printf("Enter temperature in celsius : ");
    scanf("%f",&c);
    f = (c*9.0/5.0)+32;
    printf("Temperature in fahrenheit is %f",f);
    return 0;
}