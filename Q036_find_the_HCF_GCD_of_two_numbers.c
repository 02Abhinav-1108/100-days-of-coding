/*
 * Day 18 - Question 36
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to find the HCF (GCD) of two numbers.
 */

#include <stdio.h>

int main(void) {
    int a,b; scanf("%d %d",&a,&b); while(b){int t=b;b=a%b;a=t;} printf("GCD = %d\n",a<0?-a:a);
    return 0;
}
