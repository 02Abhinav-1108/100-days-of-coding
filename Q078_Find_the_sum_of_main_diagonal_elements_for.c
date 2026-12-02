/*
 * Day 39 - Question 78
 * Category: 2D Arrays
 * Problem: Find the sum of main diagonal elements for a square matrix.
 */

#include <stdio.h>

int main(void) {
    int n,a[20][20];long long s=0;scanf("%d",&n);for(int i=0;i<n;i++)for(int j=0;j<n;j++){scanf("%d",&a[i][j]);if(i==j)s+=a[i][j];}printf("%lld\n",s);
    return 0;
}
