/*
 * Day 22 - Question 43
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to check if a number is a strong number.
 */

#include <stdio.h>

int main(void) {
    int n,t,sum=0; scanf("%d",&n); t=n; while(t){int d=t%10,f=1;for(int i=2;i<=d;i++)f*=i;sum+=f;t/=10;} puts(sum==n?"Strong Number":"Not Strong Number");
    return 0;
}
