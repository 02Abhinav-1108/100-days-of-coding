/*
 * Day 35 - Question 69
 * Category: Arrays (1D)
 * Problem: Find the second largest element in an array.
 */

#include <stdio.h>

int main(void) {
    int n,a[100];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);if(n<2){puts("No second largest");return 0;}int first=a[0],second=0,has=0;for(int i=1;i<n;i++){if(a[i]>first){second=first;first=a[i];has=1;}else if(a[i]<first&&(!has||a[i]>second)){second=a[i];has=1;}}if(has)printf("%d\n",second);else puts("No second largest");
    return 0;
}
