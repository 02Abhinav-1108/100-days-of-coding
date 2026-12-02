/*
 * Day 68 - Question 117
 * Category: Logic Enhancers
 * Problem: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.
 */

#include <stdio.h>

int main(void) {
    int m,n,a[200],b[200];scanf("%d",&m);for(int i=0;i<m;i++)scanf("%d",&a[i]);scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&b[i]);int i=0,j=0;while(i<m||j<n){if(j==n||(i<m&&a[i]<=b[j]))printf("%d ",a[i++]);else printf("%d ",b[j++]);}putchar('\n');
    return 0;
}
