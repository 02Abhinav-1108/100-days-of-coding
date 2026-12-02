/*
 * Day 3 - Question 6
 * Category: User Inputs, Operations & Output
 * Problem: Write a program to swap two numbers using a third variable.
 */

#include <stdio.h>

int main(void) {
    int a,b,t; scanf("%d %d",&a,&b); t=a; a=b; b=t; printf("%d %d\n",a,b);
    return 0;
}
