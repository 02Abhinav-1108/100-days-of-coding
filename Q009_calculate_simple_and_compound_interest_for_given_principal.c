/*
 * Day 5 - Question 9
 * Category: User Inputs, Operations & Output
 * Problem: Write a program to calculate simple and compound interest for given principal, rate, and time.
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    double p,r,t,si,ci; scanf("%lf %lf %lf",&p,&r,&t); si=p*r*t/100.0; ci=p*(pow(1+r/100.0,t)-1); printf("Simple Interest = %.2f\nCompound Interest = %.2f\n",si,ci);
    return 0;
}
