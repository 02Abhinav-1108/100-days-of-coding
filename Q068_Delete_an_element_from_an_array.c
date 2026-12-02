/*
 * Day 34 - Question 68
 * Category: Arrays (1D)
 * Problem: Delete an element from an array.
 */

#include <stdio.h>

int main(void) {
    int n,a[100],p;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&p);if(p<0||p>=n){puts("Invalid position");return 0;}for(int i=p;i<n-1;i++)a[i]=a[i+1];n--;for(int i=0;i<n;i++)printf("%d%c",a[i],i==n-1?'\n':' ');
    return 0;
}
