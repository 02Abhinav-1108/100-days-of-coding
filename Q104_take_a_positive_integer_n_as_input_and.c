/*
 * Day 55 - Question 104
 * Category: Logic Enhancers
 * Problem: Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    long long n;scanf("%lld",&n);long long total=n*(n+1)/2;long long x=(long long)sqrt((double)total);if(x*x==total&&x>=1&&x<=n)printf("%lld\n",x);else puts("-1");
    return 0;
}
