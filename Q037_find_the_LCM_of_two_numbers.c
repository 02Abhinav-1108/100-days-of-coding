/*
 * Day 19 - Question 37
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to find the LCM of two numbers.
 */

#include <stdio.h>

int main(void) {
    int a,b,x,y; scanf("%d %d",&a,&b); x=a;y=b; while(y){int t=y;y=x%y;x=t;} printf("LCM = %d\n",(a/x)*b);
    return 0;
}
