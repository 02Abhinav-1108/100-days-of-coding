/*
 * Day 29 - Question 58
 * Category: Arrays (1D)
 * Problem: Find the maximum and minimum element in an array.
 */

#include <stdio.h>

int main(void) {
    int n,a[100]; scanf("%d",&n); for(int i=0;i<n;i++)scanf("%d",&a[i]); int mn=a[0],mx=a[0];for(int i=1;i<n;i++){if(a[i]<mn)mn=a[i];if(a[i]>mx)mx=a[i];}printf("Min = %d\nMax = %d\n",mn,mx);
    return 0;
}
