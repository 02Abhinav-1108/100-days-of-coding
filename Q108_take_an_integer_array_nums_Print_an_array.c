/*
 * Day 59 - Question 108
 * Category: Logic Enhancers
 * Problem: Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
 */

#include <stdio.h>

int main(void) {
    int n,a[200];long long ans[200],p=1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){ans[i]=p;p*=a[i];}p=1;for(int i=n-1;i>=0;i--){ans[i]*=p;p*=a[i];}for(int i=0;i<n;i++)printf("%lld%c",ans[i],i==n-1?'\n':' ');
    return 0;
}
