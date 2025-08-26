//Write a program to calculate the area and circumference of a circle given its radius.#include<stdio.h>
#include<stdio.h>
int main(){
    double pi=3.14;
    double r;
    printf("Enter radius : ");
    scanf("%lf",&r);
    double a = pi*r*r;
    double c = 2*pi*r;
    printf("Area = %lf\n",a);
    printf("Circumference = %lf",c);
    return 0;
}