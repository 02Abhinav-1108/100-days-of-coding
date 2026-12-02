/*
 * Day 37 - Question 74
 * Category: 2D Arrays
 * Problem: Find the transpose of a matrix.
 */

#include <stdio.h>

int main(void) {
    int r,c,a[20][20];scanf("%d %d",&r,&c);for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);for(int j=0;j<c;j++){for(int i=0;i<r;i++)printf("%d ",a[i][j]);putchar('\n');}
    return 0;
}
