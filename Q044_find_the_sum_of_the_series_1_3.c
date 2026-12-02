/*
 * Day 22 - Question 44
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + … up to n terms.
 */

#include <stdio.h>

int main(void) {
    int n; double s=0; scanf("%d",&n); for(int i=0;i<n;i++)s+=(2.0*i+1)/(2*i+2); printf("%.6f\n",s);
    return 0;
}
