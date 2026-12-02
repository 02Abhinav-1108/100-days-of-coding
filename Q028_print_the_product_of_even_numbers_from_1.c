/*
 * Day 14 - Question 28
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to print the product of even numbers from 1 to n.
 */

#include <stdio.h>

int main(void) {
    int n; long long p=1; scanf("%d",&n); for(int i=2;i<=n;i+=2)p*=i; printf("%lld\n",p);
    return 0;
}
