/*
 * Day 12 - Question 23
 * Category: Conditional Statements
 * Problem: Write a program to calculate library fine based on late days as follows:  First 5 days late: ₹2/day  Next 5 days late: ₹4/day  Next 20 days days late: ₹6/day  More than 30 days: Membership Cancelled.
 */

#include <stdio.h>

int main(void) {
    int d; scanf("%d",&d); if(d>30) puts("Membership Cancelled"); else {int fine=0; if(d>0) fine+=(d>5?5:d)*2; if(d>5) fine+=((d>10?10:d)-5)*4; if(d>10) fine+=(d-10)*6; printf("Fine = Rs %d\n",fine);}
    return 0;
}
