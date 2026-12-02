/*
 * Day 9 - Question 17
 * Category: Conditional Statements
 * Problem: Write a program to find the roots of a quadratic equation and categorize them.
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    double a,b,c,d,r1,r2; scanf("%lf %lf %lf",&a,&b,&c); d=b*b-4*a*c; if(d>0){r1=(-b+sqrt(d))/(2*a);r2=(-b-sqrt(d))/(2*a);printf("Real and distinct: %.2f %.2f\n",r1,r2);} else if(d==0) printf("Real and equal: %.2f\n",-b/(2*a)); else printf("Complex roots: %.2f + %.2fi, %.2f - %.2fi\n",-b/(2*a),sqrt(-d)/(2*a),-b/(2*a),sqrt(-d)/(2*a));
    return 0;
}
