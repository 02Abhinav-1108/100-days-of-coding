/*
 * Day 70 - Question 119
 * Category: Logic Enhancers
 * Problem: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
 */

#include <stdio.h>

int main(void) {
    int n,x;unsigned int xr=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);xr^=(unsigned int)x;}for(int v=1;v<n;v++)xr^=(unsigned int)v;printf("%u\n",xr);
    return 0;
}
