/*
 * Day 8 - Question 16
 * Category: Conditional Statements
 * Problem: Write a program to input three numbers and find the largest among them using if–else.
 */

#include <stdio.h>

int main(void) {
    double a,b,c; scanf("%lf %lf %lf",&a,&b,&c); double m=a; if(b>m)m=b; if(c>m)m=c; printf("Largest = %.2f\n",m);
    return 0;
}
