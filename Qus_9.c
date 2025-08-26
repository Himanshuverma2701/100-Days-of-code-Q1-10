//Write a program to calculate simple and compound interest for given principal, rate, and time.
#include<stdio.h>
#include<math.h>
int main(){
    float p,r,t,si,a,ci;
    printf("Enter prinicipal : ");
    scanf("%f",&p);
    printf("Enter rate : ");
    scanf("%f",&r);
    printf("Enter time : ");
    scanf("%f",&t);
    si = (p*r*t)/100.0;
    a = p*pow((1+r/100.0),t);
    ci = a - p;
    printf("Simple interest = %f\n",si);
    printf("Compound interest = %f",ci);
    return 0;
}