/*
 * Day 26 - Question 52
 * Category: Nested Loops without Arrays/Strings
 * Problem: Write a program to print the following pattern:  *  * * *  * * * * *  * * *  *
 */

#include <stdio.h>

int main(void) {
    for(int i=1;i<=5;i+=2){for(int j=0;j<i;j++)puts("*");putchar('\n');} for(int i=3;i>=1;i-=2){for(int j=0;j<i;j++)puts("*");putchar('\n');}
    return 0;
}
