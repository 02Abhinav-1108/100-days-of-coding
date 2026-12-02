/*
 * Day 6 - Question 11
 * Category: Conditional Statements
 * Problem: Write a program to input an integer and check whether it is even or odd using if–else.
 */

#include <stdio.h>

int main(void) {
    int n; scanf("%d",&n); printf("%s\n", n%2==0?"Even":"Odd");
    return 0;
}
