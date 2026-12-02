/*
 * Day 35 - Question 70
 * Category: Arrays (1D)
 * Problem: Rotate an array to the right by k positions.
 */

#include <stdio.h>

int main(void) {
    int n,a[100],k;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);if(n){k%=n;if(k<0)k+=n;for(int step=0;step<k;step++){int t=a[n-1];for(int i=n-1;i>0;i--)a[i]=a[i-1];a[0]=t;}}for(int i=0;i<n;i++)printf("%d%c",a[i],i==n-1?'\n':' ');
    return 0;
}
