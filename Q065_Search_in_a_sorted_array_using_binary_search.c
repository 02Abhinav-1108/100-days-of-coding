/*
 * Day 33 - Question 65
 * Category: Arrays (1D)
 * Problem: Search in a sorted array using binary search.
 */

#include <stdio.h>

int main(void) {
    int n,a[100],x,l=0,r;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);r=n-1;while(l<=r){int m=(l+r)/2;if(a[m]==x){printf("%d\n",m);return 0;}if(a[m]<x)l=m+1;else r=m-1;}puts("-1");
    return 0;
}
