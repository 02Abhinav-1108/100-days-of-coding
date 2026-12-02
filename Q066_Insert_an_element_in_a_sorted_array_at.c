/*
 * Day 33 - Question 66
 * Category: Arrays (1D)
 * Problem: Insert an element in a sorted array at the appropriate position.
 */

#include <stdio.h>

int main(void) {
    int n,a[101],x,i;scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);for(i=n-1;i>=0&&a[i]>x;i--)a[i+1]=a[i];a[i+1]=x;n++;for(i=0;i<n;i++)printf("%d%c",a[i],i==n-1?'\n':' ');
    return 0;
}
