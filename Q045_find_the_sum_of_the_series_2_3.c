/*
 * Day 23 - Question 45
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to find the sum of the series: 2/3 + 4/7 + 6/11 + 8/15 + ... up to n terms.
 */

#include <stdio.h>

int main(void) {
    int n; double s=0; scanf("%d",&n); for(int i=0;i<n;i++)s+=(2.0*i+2)/(4*i+3); printf("%.6f\n",s);
    return 0;
}
