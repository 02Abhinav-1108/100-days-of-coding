/*
 * Day 4 - Question 7
 * Category: User Inputs, Operations & Output
 * Problem: Write a program to swap two numbers without using a third variable.
 */

#include <stdio.h>

int main(void) {
    int a,b; scanf("%d %d",&a,&b); a=a+b; b=a-b; a=a-b; printf("%d %d\n",a,b);
    return 0;
}
