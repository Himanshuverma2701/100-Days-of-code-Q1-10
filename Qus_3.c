//Write a program to calculate the area and perimeter of a rectangle given its length and breadth.
#include<stdio.h>
int main(){
    int l,b;
    printf("Enter length : ");
    scanf("%d",&l);
    printf("Enter breath : ");
    scanf("%d",&b);
    int p = 2*(l+b);
    int a = l*b;
    printf("Perimeter = %d\n",p);
    printf("Area = %d",a);
    return 0;
}