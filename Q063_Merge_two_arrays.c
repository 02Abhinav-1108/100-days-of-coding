/*
 * Day 32 - Question 63
 * Category: Arrays (1D)
 * Problem: Merge two arrays.
 */

#include <stdio.h>

int main(void) {
    int n,m,a[200];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&m);for(int i=0;i<m;i++)scanf("%d",&a[n+i]);for(int i=0;i<n+m;i++)printf("%d%c",a[i],i==n+m-1?'\n':' ');
    return 0;
}
