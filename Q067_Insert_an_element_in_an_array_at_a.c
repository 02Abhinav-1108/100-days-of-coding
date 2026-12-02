/*
 * Day 34 - Question 67
 * Category: Arrays (1D)
 * Problem: Insert an element in an array at a given position.
 */

#include <stdio.h>

int main(void) {
    int n,a[101],x,p;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d %d",&x,&p);if(p<0||p>n){puts("Invalid position");return 0;}for(int i=n;i>p;i--)a[i]=a[i-1];a[p]=x;n++;for(int i=0;i<n;i++)printf("%d%c",a[i],i==n-1?'\n':' ');
    return 0;
}
