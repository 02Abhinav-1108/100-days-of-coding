/*
 * Day 38 - Question 75
 * Category: 2D Arrays
 * Problem: Add two matrices.
 */

#include <stdio.h>

int main(void) {
    int r,c,a[20][20],b[20][20];scanf("%d %d",&r,&c);for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&b[i][j]);for(int i=0;i<r;i++){for(int j=0;j<c;j++)printf("%d ",a[i][j]+b[i][j]);putchar('\n');}
    return 0;
}
