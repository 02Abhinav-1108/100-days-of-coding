/*
 * Day 17 - Question 33
 * Category: Loops without Arrays/Strings
 * Problem: Write a program to check if a number is an Armstrong number.
 */

#include <stdio.h>

int main(void) {
    int n,t,d=0; scanf("%d",&n); t=n; do{d++;t/=10;}while(t); t=n; long long sum=0; while(t){int x=t%10,p=1;for(int i=0;i<d;i++)p*=x;sum+=p;t/=10;} puts(sum==n?"Armstrong":"Not Armstrong");
    return 0;
}
