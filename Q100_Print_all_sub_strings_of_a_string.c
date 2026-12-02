/*
 * Day 50 - Question 100
 * Category: Strings
 * Problem: Print all sub-strings of a string.
 */

#include <stdio.h>

int main(void) {
    char s[100];scanf("%99s",s);int n=0;while(s[n])n++;for(int i=0;i<n;i++)for(int len=1;i+len<=n;len++){for(int j=i;j<i+len;j++)putchar(s[j]);putchar('\n');}
    return 0;
}
