/*
 * Day 5 - Question 10
 * Category: User Inputs, Operations & Output
 * Problem: Write a program to input time in seconds and convert it to hours:minutes:seconds format.
 */

#include <stdio.h>

int main(void) {
    int s; scanf("%d",&s); printf("%02d:%02d:%02d\n",s/3600,(s%3600)/60,s%60);
    return 0;
}
