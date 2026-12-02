/*
 * Day 20 - Question 39
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to find the product of odd digits of a number.
 */

#include <stdio.h>

int main(void) {
    int n,found=0; long long p=1; scanf("%d",&n); if(n<0)n=-n; while(n){int d=n%10;if(d%2){p*=d;found=1;}n/=10;} printf("%lld\n",found?p:0);
    return 0;
}
