/*
 * Day 40 - Question 79
 * Category: 2D Arrays
 * Problem: Perform diagonal traversal of a matrix.
 */

#include <stdio.h>

int main(void) {
    int r,c,a[20][20];scanf("%d %d",&r,&c);for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);for(int d=0;d<r+c-1;d++){int i=d<c?0:d-c+1,j=d<c?d:c-1;while(i<r&&j>=0){printf("%d ",a[i][j]);i++;j--;}}putchar('\n');
    return 0;
}
