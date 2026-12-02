/*
 * Day 28 - Question 56
 * Category: Arrays (1D)
 * Problem: Read and print elements of a one-dimensional array.
 */

#include <stdio.h>

int main(void) {
    int n,a[100]; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); for(int i=0;i<n;i++)printf("%d%c",a[i],i==n-1?'\n':' ');
    return 0;
}
