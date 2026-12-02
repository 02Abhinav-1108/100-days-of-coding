/*
 * Day 20 - Question 40
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to find the 1’s complement of a binary number and print it.
 */

#include <stdio.h>

int main(void) {
    char b[100]; scanf("%99s",b); for(int i=0;b[i];i++){if(b[i]=='0')b[i]='1';else if(b[i]=='1')b[i]='0';else{puts("Invalid binary number");return 0;}} puts(b);
    return 0;
}
