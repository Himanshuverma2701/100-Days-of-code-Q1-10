//Write a program to input time in seconds and convert it to hours:minutes:seconds format.
#include<stdio.h>
int main(){
    int n,h,m,s;
    printf("Enter time in seconds : ");
    scanf("%d",&n);
    h = n/3600;
    m = (n%3600)/60;
    s = n%60;
    printf("Time is %d : %d : %d",h,m,s);
    return 0;
}