/*
 * Day 21 - Question 42
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to check if a number is a perfect number.
 */

#include <stdio.h>

int main(void) {
    int n,sum=0; scanf("%d",&n); for(int i=1;i<=n/2;i++)if(n%i==0)sum+=i; puts(n>0&&sum==n?"Perfect Number":"Not Perfect Number");
    return 0;
}
