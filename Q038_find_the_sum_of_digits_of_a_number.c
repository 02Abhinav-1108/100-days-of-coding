/*
 * Day 19 - Question 38
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to find the sum of digits of a number.
 */

#include <stdio.h>

int main(void) {
    int n,sum=0; scanf("%d",&n); if(n<0)n=-n; while(n){sum+=n%10;n/=10;} printf("%d\n",sum);
    return 0;
}
