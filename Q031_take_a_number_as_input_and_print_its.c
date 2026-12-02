/*
 * Day 16 - Question 31
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to take a number as input and print its equivalent binary representation.
 */

#include <stdio.h>

int main(void) {
    unsigned int n; scanf("%u",&n); if(n==0){puts("0");return 0;} int b[32],i=0; while(n){b[i++]=n%2;n/=2;} while(i--)printf("%d",b[i]); putchar('\n');
    return 0;
}
