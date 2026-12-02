/*
 * Day 7 - Question 13
 * Category: Conditional Statements
 * Problem: Write a program to input a year and check whether it is a leap year or not using conditional statements.
 */

#include <stdio.h>

int main(void) {
    int y; scanf("%d",&y); puts((y%400==0 || (y%4==0 && y%100!=0))?"Leap Year":"Not a Leap Year");
    return 0;
}
