/*
 * Day 41 - Question 81
 * Category: Strings
 * Problem: Count characters in a string without using built-in length functions.
 */

#include <stdio.h>

int main(void) {
    char s[500];fgets(s,sizeof s,stdin);int n=0;while(s[n]&&s[n]!='\n')n++;printf("%d\n",n);
    return 0;
}
