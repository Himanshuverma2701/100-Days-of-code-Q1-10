//Write a program to input two numbers and display their sum, difference, product, and quotient.#include<stdio.h>
#include<stdio.h>
int main(){
    int a , b;
    printf("Enter 1st number : ");
    scanf("%d",&a);
    printf("Enter 2nd number : ");
    scanf("%d",&b);
    int s = a + b;
    int d = a - b;
    int p = a*b;
    printf("Sum = %d ",s);
    printf("Diffrence = %d ",d);
    printf("Product = %d ",p);
    if(b==0){
        printf("Cannot divide by 0");
    }
    else{
        int q = a/b;
        printf("Quotient = %d",q);
    }
    return 0;
}